/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d83b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d83b0_101d83b0.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndItemCtrlAuction_fn_101d83b0(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        goto L_101d83e5;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 9u, t1, 0x80808080u, in_edx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    eax = t2;
    edx = t3;
    loc_c = 0x80808080u;
    loc_10 = t4;
    loc_14 = 0x1au;
L_101d8423: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, loc_14, loc_10, loc_c, edx, &pnx_callee_edx), 0u);
    eax = t11;
L_101d842c: ;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x15u, t12, 0x80808080u, t12, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_101d83e5: ;
    if (eax != 4u) goto L_101d842c;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 9u, t5, 0x80808080u, t5, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    *out_eax = t7;
    t8 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0x1bu, t7, 0x80808080u, t6, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    t10 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    eax = t8;
    edx = t9;
    loc_c = 0x80905050u;
    loc_10 = t10;
    loc_14 = 0x19u;
    goto L_101d8423;
    return eax;
}
