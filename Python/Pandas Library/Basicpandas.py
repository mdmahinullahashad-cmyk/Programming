'''Technical Definition: Pandas is an open source python library for data
manipulation and analysis,providing fast,flexible,and expressive data structures:
Series-->1D labeled array
DataFrame -->2D table-like structure
Built on top of Numpy.
Pandas is like Microsoft Excel inside Python,but 100x more powerful,and capable of handling
millions of rows easily.
Read-->Read Excel/CSV files
Clean-->Clean data
Transform-->Transform data
Analyze-->Analyze data
Prepare-->Prepare dashboards
Remove-->Remove missing values
Fix-->Fix wrong spellings
Group-->Group data
Filter-->Filter data
Export-->Export clean data
Pandas = PANel + Data'''
import pandas as pd
df = pd.read_csv("E:\Programming\Python\Pandas Library\Employee_Data.csv")
print("\n--- Raw Data ---")
print(df.head())
#print("\n--- Output ---")