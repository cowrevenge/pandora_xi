/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2bf6 */
#define XI_TYPED
#include "D3DXSaveVolumeToFileA_102d2bf6.h"
#include "SaveVolumeToFile_102d2b46.h"

void D3DXSaveVolumeToFileA(uint32_t param_1, uintptr_t param_2, struct o_102d2a73_7 *param_3, uint32_t param_4, struct x_XiDateTime *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct x_XiDateTime *t1;
    uint32_t t2;
    struct o_102d2a73_7 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0u;
    t1 = param_5;
    l_c.f_0 = (uintptr_t)t1;
    t2 = param_4;
    l_10.f_0 = t2;
    t3 = param_3;
    l_14.f_0 = (uintptr_t)t3;
    t4 = param_2;
    l_18.f_0 = t4;
    t5 = param_1;
    l_1c.f_0 = t5;
    reg_ebp = (uintptr_t)(&l_4);
    t6 = (XI_AT(-32) SaveVolumeToFile(t2, t1, 0u, t5, t4, t3, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXSaveVolumeToFileA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DXSaveVolumeToFileA((a0), (uintptr_t)(uintptr_t)(a1), (struct o_102d2a73_7 *)(uintptr_t)(a2), (a3), (struct x_XiDateTime *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
