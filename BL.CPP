unsigned __int8 *sub_1DBD48()
{
  unsigned __int8 *result; // x0

  qword_574DF0 = strpool_decode_cached71(2970);
  qword_574DF8 = sub_2D5504();
  unk_574E00 = sub_1DA468;
  qword_574E08 = strpool_decode_cached78(2977);
  qword_574E10 = sub_2D5510();
  unk_574E18 = sub_1DA614;
  qword_574E20 = strpool_decode_cached92(2991);
  qword_574E28 = sub_2D551C();
  unk_574E30 = sub_1DA9AC;
  qword_574E38 = strpool_decode_cached8(3007);
  qword_574E40 = sub_2D5528();
  unk_574E48 = sub_1DAE1C;
  qword_574E50 = strpool_decode_cached24(3023);
  qword_574E58 = sub_2D5534();
  unk_574E60 = sub_1DAEFC;
  qword_574E68 = strpool_decode_cached41(3040);
  qword_574E70 = strpool_decode_cached41(3140);
  unk_574E78 = sub_1DB1CC;
  qword_574E80 = strpool_decode_cached62(3061);
  qword_574E88 = strpool_decode_cached32(3131);
  unk_574E90 = sub_1DB280;
  qword_574E98 = strpool_decode_cached78(3077);
  qword_574EA0 = strpool_decode_cached32(3131);
  unk_574EA8 = sub_1DB338;
  qword_574EB0 = strpool_decode_cached94(3093);
  qword_574EB8 = strpool_decode_cached32(3131);
  unk_574EC0 = sub_1DB500;
  qword_574EC8 = strpool_decode_cached10(3109);
  result = strpool_decode_cached25(3124);
  qword_574ED0 = result;
  unk_574ED8 = sub_1DB6C0;
  qword_574EE0 = "setappobject";
  unk_574EE8 = "(ILjava/lang/Object;)I";
  qword_574EF0 = sub_1DB758;
  return result;
}
/* Orphan comments:
=== 解密字符串列表 ===
以下为本函数中解密调用对应的字符串:

0x001DBD58 -> "init"
0x001DBD7C -> "setuserinfo"
0x001DBD98 -> "setuserinfoex"
0x001DBDB4 -> "setgamestatus"
0x001DBDD0 -> "getsdkantidata"
0x001DBDEC -> "setsenddatatosvrcb"
0x001DBE0C -> "senddatatosdk"
0x001DBE2C -> "senddatatosvr"
0x001DBE4C -> "onruntimeinfo"
0x001DBE6C -> "hasMatchRate"
0x001DBE78 -> "(I)I"
0x001DBE18 -> "([BI)V"
0x001DBE38 -> "([BI)V"
0x001DBE58 -> "([BI)V"
0x001DBDF8 -> "(Ljava/lang/Object;)V"
*/


const char *sub_2D5504()
{
  return "(Ljava/lang/Object;)V";
}




__int64 __fastcall sub_1DA468(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64 *, __int64, __int64); // x3
  _QWORD *v6; // x0
  __int64 v7; // x21
  unsigned __int8 *v8; // x22
  unsigned __int8 *v9; // x0
  __int64 v10; // x21
  __int64 v11; // x8
  _DWORD v13[2]; // [xsp+0h] [xbp-10h] BYREF
  bool (__fastcall *v14)(unsigned __int16 *); // [xsp+8h] [xbp-8h]

  if ( qword_574DE0 )
  {
    v5 = *(qword_574DE0 + 120);
    if ( v5 )
      return v5(a1, a2, a3);
  }
  v6 = sub_2D4F48();
  sub_2D4FB0(v6, a1);
  v7 = (*(*a1 + 248))(a1, a3);
  v8 = strpool_decode_cached78(1977);
  v9 = strpool_decode_cached88(1987);
  v10 = (*(*a1 + 752))(a1, v7, v8, v9);
  if ( (*(*a1 + 1824))(a1) )
    (*(*a1 + 136))(a1);
  v11 = *a1;
  v13[0] = 16;
  v13[1] = (*(v11 + 800))(a1, a3, v10);
  v14 = sub_1DA3C0;
  return sub_1C8094(v13);
}
/* Orphan comments:
=== 解密字符串列表 ===
以下为本函数中解密调用对应的字符串:

0x001DA530 -> "game_id"
0x001DA53C -> "I"
*/

const char *sub_2D5510()
{
  return "(Ljava/lang/Object;)V";
}




__int64 __fastcall sub_1DA614(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64 *, __int64, __int64); // x3
  unsigned __int8 *v7; // x21
  unsigned __int8 *v8; // x25
  __int64 v9; // x27
  unsigned __int8 *v10; // x0
  __int64 v11; // x23
  unsigned __int8 *v12; // x0
  __int64 v13; // x26
  unsigned __int8 *v14; // x0
  __int64 v15; // x24
  unsigned __int8 *v16; // x0
  __int64 v17; // x28
  unsigned __int8 *v18; // x0
  __int64 v19; // x22
  unsigned __int8 *v20; // x0
  __int64 v21; // x21
  unsigned __int8 *v22; // x0
  __int64 v23; // x25
  int v24; // w0
  __int64 v25; // x8
  int v26; // w0
  __int64 v27; // x23
  unsigned __int64 v28; // x24
  int v29; // w0
  __int64 v30; // x20
  unsigned __int64 v31; // x21
  int v32; // [xsp+0h] [xbp-90h] BYREF
  _DWORD v33[2]; // [xsp+4h] [xbp-8Ch] BYREF
  _DWORD v34[17]; // [xsp+Ch] [xbp-84h] BYREF
  _DWORD v35[16]; // [xsp+50h] [xbp-40h] BYREF

  if ( qword_574DE0 )
  {
    v5 = *(qword_574DE0 + 128);
    if ( v5 )
      return v5(a1, a2, a3);
  }
  memset(v33, 0, 0x8CuLL);
  v32 = 144;
  v7 = strpool_decode_cached88(1987);
  v8 = strpool_decode_cached42(1941);
  v9 = (*(*a1 + 248))(a1, a3);
  v10 = strpool_decode_cached92(1991);
  v11 = (*(*a1 + 752))(a1, v9, v10, v7);
  v12 = strpool_decode_cached3(2002);
  v13 = (*(*a1 + 752))(a1, v9, v12, v7);
  v14 = strpool_decode_cached14(2013);
  v15 = (*(*a1 + 752))(a1, v9, v14, v7);
  v16 = strpool_decode_cached24(2023);
  v17 = (*(*a1 + 752))(a1, v9, v16, v8);
  v18 = strpool_decode_cached34(2033);
  v19 = (*(*a1 + 752))(a1, v9, v18, v7);
  v20 = strpool_decode_cached48(2047);
  v21 = (*(*a1 + 752))(a1, v9, v20, v7);
  v22 = strpool_decode_cached61(2060);
  v23 = (*(*a1 + 752))(a1, v9, v22, v8);
  if ( (*(*a1 + 1824))(a1) )
    (*(*a1 + 136))(a1);
  v24 = (*(*a1 + 800))(a1, a3, v11);
  v25 = *a1;
  v33[0] = v24;
  v26 = (*(v25 + 800))(a1, a3, v13);
  v33[1] = v26;
  if ( v26 == 2 )
  {
    v27 = (*(*a1 + 760))(a1, a3, v17);
    v28 = (*(*a1 + 1352))(a1, v27, 0LL);
    sub_4B61D8(v34, v28, 64LL);
    (*(*a1 + 1360))(a1, v27, v28);
  }
  else if ( v26 == 1 )
  {
    v34[0] = (*(*a1 + 800))(a1, a3, v15);
  }
  v29 = (*(*a1 + 800))(a1, a3, v19);
  v34[16] = v29;
  if ( v29 == 2 )
  {
    v30 = (*(*a1 + 760))(a1, a3, v23);
    v31 = (*(*a1 + 1352))(a1, v30, 0LL);
    sub_4B61D8(v35, v31, 64LL);
    (*(*a1 + 1360))(a1, v30, v31);
  }
  else if ( v29 == 1 )
  {
    v35[0] = (*(*a1 + 800))(a1, a3, v21);
  }
  return sub_1C4A14(&v32);
}
/* Orphan comments:
=== 解密字符串列表 ===
以下为本函数中解密调用对应的字符串:

0x001DA6A8 -> "Ljava/lang/String;"
0x001DA69C -> "I"
0x001DA6CC -> "entry_id"
0x001DA6F4 -> "uin_type"
0x001DA71C -> "uin_int"
0x001DA744 -> "uin_str"
0x001DA76C -> "app_id_type"
0x001DA794 -> "app_id_int"
0x001DA7BC -> "app_id_str"
*/


const char *sub_2D551C()
{
  return "(Ljava/lang/Object;)V";
}




__int64 __fastcall sub_1DA9AC(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64 *, __int64, __int64); // x3
  unsigned __int8 *v7; // x21
  unsigned __int8 *v8; // x22
  __int64 v9; // x25
  unsigned __int8 *v10; // x0
  __int64 v11; // x27
  unsigned __int8 *v12; // x0
  __int64 v13; // x23
  unsigned __int8 *v14; // x0
  __int64 v15; // x28
  unsigned __int8 *v16; // x0
  __int64 v17; // x26
  unsigned __int8 *v18; // x0
  __int64 v19; // x24
  unsigned __int8 *v20; // x0
  unsigned __int8 *v21; // x0
  unsigned __int8 *v22; // x0
  __int64 v23; // x21
  unsigned __int8 *v24; // x0
  __int64 v25; // x22
  int v26; // w0
  __int64 v27; // x8
  int v28; // w0
  __int64 v29; // x23
  unsigned __int64 v30; // x25
  int v31; // w0
  __int64 v32; // x23
  unsigned __int64 v33; // x24
  int v34; // w0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x20
  unsigned __int64 v38; // x0
  unsigned __int64 v39; // x21
  __int64 v40; // [xsp+0h] [xbp-F0h]
  __int64 v41; // [xsp+8h] [xbp-E8h]
  _DWORD v42[3]; // [xsp+14h] [xbp-DCh] BYREF
  _DWORD v43[17]; // [xsp+20h] [xbp-D0h] BYREF
  _DWORD v44[17]; // [xsp+64h] [xbp-8Ch] BYREF
  _BYTE v45[72]; // [xsp+A8h] [xbp-48h] BYREF

  if ( qword_574DE0 )
  {
    v5 = *(qword_574DE0 + 136);
    if ( v5 )
      return v5(a1, a2, a3);
  }
  memset(v43, 0, 0xC8uLL);
  v42[0] = 212;
  v7 = strpool_decode_cached88(1987);
  v8 = strpool_decode_cached42(1941);
  v9 = (*(*a1 + 248))(a1, a3);
  v10 = strpool_decode_cached92(1991);
  v11 = (*(*a1 + 752))(a1, v9, v10, v7);
  v12 = strpool_decode_cached3(2002);
  v13 = (*(*a1 + 752))(a1, v9, v12, v7);
  v14 = strpool_decode_cached14(2013);
  v15 = (*(*a1 + 752))(a1, v9, v14, v7);
  v16 = strpool_decode_cached24(2023);
  v17 = (*(*a1 + 752))(a1, v9, v16, v8);
  v18 = strpool_decode_cached34(2033);
  v19 = (*(*a1 + 752))(a1, v9, v18, v7);
  v20 = strpool_decode_cached48(2047);
  v41 = (*(*a1 + 752))(a1, v9, v20, v7);
  v21 = strpool_decode_cached61(2060);
  v40 = (*(*a1 + 752))(a1, v9, v21, v8);
  v22 = strpool_decode_cached74(2073);
  v23 = (*(*a1 + 752))(a1, v9, v22, v7);
  v24 = strpool_decode_cached85(2084);
  v25 = (*(*a1 + 752))(a1, v9, v24, v8);
  v26 = (*(*a1 + 800))(a1, a3, v11);
  v27 = *a1;
  v42[1] = v26;
  v28 = (*(v27 + 800))(a1, a3, v13);
  v42[2] = v28;
  if ( v28 == 2 )
  {
    v29 = (*(*a1 + 760))(a1, a3, v17);
    v30 = (*(*a1 + 1352))(a1, v29, 0LL);
    sub_4B61D8(v43, v30, 64LL);
    (*(*a1 + 1360))(a1, v29, v30);
  }
  else if ( v28 == 1 )
  {
    v43[0] = (*(*a1 + 800))(a1, a3, v15);
  }
  v31 = (*(*a1 + 800))(a1, a3, v19);
  v43[16] = v31;
  if ( v31 == 2 )
  {
    v32 = (*(*a1 + 760))(a1, a3, v40);
    v33 = (*(*a1 + 1352))(a1, v32, 0LL);
    sub_4B61D8(v44, v33, 64LL);
    (*(*a1 + 1360))(a1, v32, v33);
  }
  else if ( v31 == 1 )
  {
    v44[0] = (*(*a1 + 800))(a1, a3, v41);
  }
  v34 = (*(*a1 + 800))(a1, a3, v23);
  v35 = *a1;
  v44[16] = v34;
  v36 = (*(v35 + 760))(a1, a3, v25);
  if ( v36 )
  {
    v37 = v36;
    v38 = (*(*a1 + 1352))(a1, v36, 0LL);
    if ( v38 )
    {
      v39 = v38;
      sub_4B61D8(v45, v38, 64LL);
      (*(*a1 + 1360))(a1, v37, v39);
    }
  }
  if ( (*(*a1 + 1824))(a1) )
    (*(*a1 + 136))(a1);
  return sub_1C51D8(v42);
}
/* Orphan comments:
=== 解密字符串列表 ===
以下为本函数中解密调用对应的字符串:

0x001DAA40 -> "Ljava/lang/String;"
0x001DAA34 -> "I"
0x001DAA64 -> "entry_id"
0x001DAA8C -> "uin_type"
0x001DAAB4 -> "uin_int"
0x001DAADC -> "uin_str"
0x001DAB04 -> "app_id_type"
0x001DAB2C -> "app_id_int"
0x001DAB54 -> "app_id_str"
0x001DAB7C -> "world_id"
0x001DABA4 -> "role_id"
*/


const char *sub_2D5528()
{
  return "(Ljava/lang/Object;)V";
}


_WORD *__fastcall sub_1DAE1C(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64 *, __int64, __int64); // x3
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  _BYTE v11[12]; // [xsp+4h] [xbp-Ch] BYREF
  __int64 v12; // [xsp+28h] [xbp+18h] BYREF

  sub_1DC09C(&unk_A458D, 0xCu, v11);
  if ( qword_574DE0 )
  {
    v6 = *(qword_574DE0 + 144);
    if ( v6 )
      return v6(a1, a2, a3);
  }
  v8 = (*(*a1 + 248))(a1, a3);
  v9 = (*(*a1 + 752))(a1, v8, v11, "I");
  v10 = *a1;
  v12 = 8LL;
  HIDWORD(v12) = (*(v10 + 800))(a1, a3, v9);
  return sub_1C4130(&v12);
}



__int64 __fastcall sub_1DAEFC(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  unsigned __int8 *v8; // x0
  __int64 v9; // x22
  char v10; // w0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x22
  unsigned __int64 v14; // x23
  __int64 v15; // x0
  __int64 v16; // x1
  _WORD *v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x3
  __int64 v25; // x22
  __int64 v26; // x0
  unsigned __int16 *v27; // x22
  unsigned __int8 *v28; // x0
  char v29; // w0
  __int64 v30; // x0
  unsigned __int16 *v31; // x22
  unsigned __int8 *v32; // x0
  void *v34; // [xsp+0h] [xbp-420h]
  void *v36[2]; // [xsp+8h] [xbp-418h] BYREF
  void *v37; // [xsp+18h] [xbp-408h] BYREF
  __int64 s[3]; // [xsp+20h] [xbp-400h] BYREF
  char v39; // [xsp+38h] [xbp-3E8h]

  sub_1DBFD8(&unk_A2E94, 0x10u, v36 + 4);
  sub_1DBFD8(&unk_A5391, 4u, &v37 + 4);
  if ( !qword_574DE0 || !qword_574DE8 )
  {
    v6 = (*(*a1 + 248))(a1, a3);
    if ( (*(*a1 + 1824))(a1) )
    {
      (*(*a1 + 136))(a1);
      return -1;
    }
    memset(s, 0, 0x400uLL);
    v8 = strpool_decode_cached42(1941);
    v9 = (*(*a1 + 752))(a1, v6, &v37 + 4, v8);
    v10 = (*(*a1 + 1824))(a1);
    v11 = *a1;
    if ( v10 )
    {
      (*(v11 + 136))(a1);
    }
    else
    {
      v12 = (*(v11 + 760))(a1, a3, v9);
      if ( v12 )
      {
        v13 = v12;
        v14 = (*(*a1 + 1352))(a1, v12, 0LL);
        sub_4B61D8(s, v14, 1024LL);
        (*(*a1 + 1360))(a1, v13, v14);
      }
    }
    if ( sub_4B5F28(s) )
    {
      v15 = sub_4B5E78(s, v36 + 4);
      if ( !v15 )
      {
        v30 = sub_1C264C(v15, v16);
        LODWORD(v36[0]) = 0;
        if ( v30 )
        {
          v31 = v30;
          v32 = strpool_decode_cached95(2094);
          sub_1DBB0C(a1, v6, a3, v32, *(v31 + 1), *v31);
          (loc_1C1DC4)(v31);
          LODWORD(v36[0]) = 0;
        }
        return LODWORD(v36[0]);
      }
      v17 = sub_1C8D00(18, s);
      LODWORD(v36[0]) = -1;
      if ( v17 )
      {
        v24 = *(v17 + 1);
        v25 = v17;
        if ( v24 && *v17 )
          sub_1DBC34(a1, v6, a3, v24);
        sub_1C9CC0(v25, v18, v19, v24, v20, v21, v22, v23, v34, v36[0], v36[1], v37, s[0], s[1], s[2], v39);
        goto LABEL_19;
      }
    }
    else
    {
      v26 = sub_1C79D4();
      LODWORD(v36[0]) = -1;
      if ( v26 )
      {
        v27 = v26;
        v28 = strpool_decode_cached95(2094);
        sub_1DBB0C(a1, v6, a3, v28, *(v27 + 1), *v27);
LABEL_19:
        v29 = (*(*a1 + 1824))(a1);
        LODWORD(v36[0]) = 0;
        if ( v29 )
        {
          (*(*a1 + 136))(a1);
          LODWORD(v36[0]) = -1;
        }
      }
    }
    return LODWORD(v36[0]);
  }
  return (*(*qword_574DE8 + 32LL))(qword_574DE8, a1, a2, a3);
}
/* Orphan comments:
=== 解密字符串列表 ===
以下为本函数中解密调用对应的字符串:

0x001DAFE4 -> "Ljava/lang/String;"
0x001DB110 -> "data"
0x001DB17C -> "data"
*/


_QWORD *__fastcall sub_1DB1CC(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64 *, __int64, __int64); // x3
  _QWORD *v6; // x0

  if ( qword_574DE0 )
  {
    v5 = *(qword_574DE0 + 152);
    if ( v5 )
      return v5(a1, a2, a3);
  }
  v6 = sub_2D4F48();
  return sub_2D5018(v6, a1, a3);
}



__int64 __fastcall sub_1DB280(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int16 v4; // w21
  __int64 (__fastcall *v7)(__int64, __int64, __int64, _QWORD); // x4
  __int64 result; // x0
  __int64 v9; // x22
  __int16 v10; // [xsp+4h] [xbp-Ch] BYREF
  __int64 v11; // [xsp+6h] [xbp-Ah]
  char v12; // [xsp+Fh] [xbp-1h] BYREF

  v4 = a4;
  if ( qword_574DE0 )
  {
    v7 = *(qword_574DE0 + 160);
    if ( v7 )
      return v7(a1, a2, a3, a4);
  }
  result = (*(*a1 + 1472LL))(a1, a3, &v12);
  if ( result )
  {
    v9 = result;
    v11 = result;
    v10 = v4;
    sub_1C3310(&v10);
    return (*(*a1 + 1536LL))(a1, a3, v9, 0LL);
  }
  return result;
}



__int64 __fastcall sub_1DB338(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64, _QWORD); // x4
  unsigned __int8 *v8; // x22
  _BYTE *v9; // x0
  _BYTE *v10; // x23
  __int64 result; // x0
  char v12; // [xsp+7h] [xbp-9h] BYREF
  int v13; // [xsp+8h] [xbp-8h]
  int v14; // [xsp+Ch] [xbp-4h]

  v14 = 1888596622;
  if ( qword_574DE0 && (v13 = 1888596618, v7 = *(qword_574DE0 + 168), v14 = 1985876359, v7) )
  {
    v13 = 1985876356;
    return v7(a1, a2, a3, a4);
  }
  else
  {
    result = (*(*a1 + 1472LL))(a1, a3, &v12);
    v13 = -1211767621;
    v14 = -1211767619;
    if ( result )
    {
      v8 = result;
      v9 = malloc((a4 + 1));
      v14 = -1327878136;
      v13 = -1327878129;
      if ( v9 )
      {
        v10 = v9;
        sub_4B6218(v9, v8, a4);
        v10[a4] = 0;
        sub_1F4C4C(v10, 0, 0);
        free(v10);
      }
      return (*(*a1 + 1536LL))(a1, a3, v8, 0LL);
    }
  }
  return result;
}
// 574DE0: using guessed type __int64 qword_574DE0;

__int64 __fastcall sub_1DB500(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64, _QWORD); // x4
  unsigned __int8 *v8; // x22
  _BYTE *v9; // x0
  _BYTE *v10; // x23
  __int64 v11; // x0
  __int64 result; // x0
  char v13; // [xsp+7h] [xbp-9h] BYREF
  int v14; // [xsp+8h] [xbp-8h]
  int v15; // [xsp+Ch] [xbp-4h]

  v15 = 1888596622;
  if ( qword_574DE0 && (v14 = 1888596618, v7 = *(qword_574DE0 + 176), v15 = 1985876359, v7) )
  {
    v14 = 1985876357;
    return v7(a1, a2, a3, a4);
  }
  else
  {
    result = (*(*a1 + 1472LL))(a1, a3, &v13);
    v14 = -1211767624;
    v15 = -1211767619;
    if ( result )
    {
      v8 = result;
      v9 = malloc((a4 + 1));
      v15 = -1327878136;
      v14 = -1327878129;
      if ( v9 )
      {
        v10 = v9;
        sub_4B6218(v9, v8, a4);
        v10[a4] = 0;
        v11 = sub_2DD3A8();
        (*(*v11 + 32LL))(v11, v10);
        free(v10);
      }
      return (*(*a1 + 1536LL))(a1, a3, v8, 0LL);
    }
  }
  return result;
}
// 574DE0: using guessed type __int64 qword_574DE0;



__int64 __fastcall sub_1DB6C0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (*v3)(void); // x3

  if ( qword_574DE0 && (v3 = *(qword_574DE0 + 240)) != 0LL )
    return v3();
  else
    return sub_23D40C(a3) & 1;
}
// 574DE0: using guessed type __int64 qword_574DE0;

//----- (00000000001DB758) ----------------------------------------------------
__int64 __fastcall sub_1DB758(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  bool v6; // zf
  __int64 v8; // x21
  _QWORD *v9; // x0

  if ( qword_574DE8 )
    v6 = qword_574DE0 == 0;
  else
    v6 = 1;
  if ( !v6 )
    return (*(*qword_574DE8 + 48LL))();
  v8 = (*(*a1 + 168LL))(a1, a4);
  if ( (*(*a1 + 1824LL))(a1) )
  {
    (*(*a1 + 136LL))(a1);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v9 = sub_2D4910();
    sub_2D4A0C(v9, a3, v8);
    return 0LL;
  }
}