/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t YkPartyListBase_GetPartyLoot(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x8u), 0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10203162;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((xi_ld8(XI_PTR(unsigned char *, eax + 0x34u)) & 3u) != 0u) goto L_10203162;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x8u), 0u, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_1020317f;
    eax = t4;
    ecx = t5;
    edx = t6;
L_10203152: ;
    if ((xi_ld8(XI_PTR(unsigned char *, eax + 0x34u)) & 0x10u) != 0u) goto L_10203181;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10203152;
    }
    eax = t7;
    return eax;
L_10203162: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x8u), 5u, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u) goto L_1020317f;
    eax = t10;
    ecx = t11;
    edx = t12;
L_10203170: ;
    if ((xi_ld8(XI_PTR(unsigned char *, eax + 0x34u)) & 0x20u) != 0u) goto L_10203181;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_10203170;
    }
L_1020317f: ;
    eax = 0u;
L_10203181: ;
    return eax;
}
