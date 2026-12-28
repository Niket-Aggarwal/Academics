import requests
import pandas as pd

def get_worldbank_indicator(indicator, countries="all", start_year=1960, end_year=2026):
    url = f"https://api.worldbank.org/v2/country/{countries}/indicator/{indicator}"
    params = {"format": "json", "per_page": 20000, "date": f"{start_year}:{end_year}"}
    resp = requests.get(url, params=params)
    resp.raise_for_status()
    meta, records = resp.json()          # World Bank returns [metadata, data]
    rows = [{
        "country": r["country"]["value"],
        "country_code": r["countryiso3code"],
        "year": r["date"],
        "value": r["value"]
    } for r in records if r["value"] is not None]
    return pd.DataFrame(rows)

df = get_worldbank_indicator("NY.GNP.PCAP.CD", countries="all")

df.to_csv("GNI.csv")