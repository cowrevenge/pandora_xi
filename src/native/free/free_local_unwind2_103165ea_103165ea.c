/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103165ea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_local_unwind2_103165ea_103165ea.h"
#include "free_NLG_Notify_1031667e_1031667e.h"

uint32_t free_local_unwind2_103165ea(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xfffffffeu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103165c8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    edx = in_edx;
    loc_1c = t1;
L_10316607: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0xffffffffu) goto L_10316644;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if (esi == arg2) goto L_10316644;
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, ebx + esi * 0xcu + 4u)) == 0u)
    {
        ecx = t2;
        esi = esi * 3u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x101u));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u + 8u));
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-28)));
        t4 = (free_NLG_Notify_1031667e(ecx, XI_CAST(uint32_t *, 0x101u)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u + 8u))), 0x10u, 0u, 0u, 0u, 0u);
        t7 = (*out_edx);
        edx = t7;
    }
    goto L_10316607;
L_10316644: ;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_1c));
    *out_edx = edx;
    return arg1;
    return 0u;
}
