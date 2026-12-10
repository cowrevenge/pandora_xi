/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtx_GetFieldTypeName_102a9870.h"

uint32_t sqVtx_GetFieldTypeName(uint32_t pnx_entry, uint32_t arg1)
{
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102a9878u:  goto E_102a9878;
    case 0x102a987du:  goto E_102a987d;
    case 0x102a9882u:  goto E_102a9882;
    case 0x102a9889u:  goto E_102a9889;
    case 0x102a988fu:  goto E_102a988f;
    case 0x102a9895u:  goto E_102a9895;
    case 0x102a989bu:  goto E_102a989b;
    case 0x102a98a1u:  goto E_102a98a1;
    case 0x102a98a7u:  goto E_102a98a7;
    case 0x102a98adu:  goto E_102a98ad;
    case 0x102a98b3u:  goto E_102a98b3;
    case 0x102a98b9u:  goto E_102a98b9;
    case 0x102a98bfu:  goto E_102a98bf;
    case 0x102a98c5u:  goto E_102a98c5;
    case 0x102a98cbu:  goto E_102a98cb;
    case 0x102a98d1u:  goto E_102a98d1;
    case 0x102a98d7u:  goto E_102a98d7;
    default: break;
    }
E_102a9870:
    if ((int32_t)arg1 < 0) goto L_102a98d1;
E_102a9878:
    if ((int32_t)arg1 >= 12) goto L_102a98d1;
E_102a987d:
    if (arg1 > 0xbu) goto L_102a98d7;
E_102a9882:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a98dcu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a9889u: goto L_102a9889;
    case 0x102a988fu: goto L_102a988f;
    case 0x102a9895u: goto L_102a9895;
    case 0x102a989bu: goto L_102a989b;
    case 0x102a98a1u: goto L_102a98a1;
    case 0x102a98a7u: goto L_102a98a7;
    case 0x102a98adu: goto L_102a98ad;
    case 0x102a98b3u: goto L_102a98b3;
    case 0x102a98b9u: goto L_102a98b9;
    case 0x102a98bfu: goto L_102a98bf;
    case 0x102a98c5u: goto L_102a98c5;
    case 0x102a98cbu: goto L_102a98cb;
    default: XI_TRAP(0x102a9882u, "switch");
    }
    return 0;
L_102a9889: ;
E_102a9889:
    return 0x103be8b8u;
L_102a988f: ;
E_102a988f:
    return 0x103be8b0u;
L_102a9895: ;
E_102a9895:
    return 0x103be8acu;
L_102a989b: ;
E_102a989b:
    return 0x103be8a4u;
L_102a98a1: ;
E_102a98a1:
    return 0x103be898u;
L_102a98a7: ;
E_102a98a7:
    return 0x103be88cu;
L_102a98ad: ;
E_102a98ad:
    return 0x103be884u;
L_102a98b3: ;
E_102a98b3:
    return 0x103be870u;
L_102a98b9: ;
E_102a98b9:
    return 0x103be854u;
L_102a98bf: ;
E_102a98bf:
    return 0x103be83cu;
L_102a98c5: ;
E_102a98c5:
    return 0x103be834u;
L_102a98cb: ;
E_102a98cb:
    return 0x103be82cu;
L_102a98d1: ;
E_102a98d1:
    return 0x103be81cu;
L_102a98d7: ;
E_102a98d7:
    return arg1;
    return 0u;
}
