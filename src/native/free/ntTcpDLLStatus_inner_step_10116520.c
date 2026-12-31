/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116520 */
#define XI_TYPED
#include "ntTcpDLLStatus_inner_step_10116520.h"

/* not converted yet: ntTcpDLLStatus_inner_step_step_md5_init_second_copy */
#ifdef XI_JUDGE32
#include "ntTcpDLLStatus_inner_step_step_md5_init_second_copy_10116540.h"
#ifdef XI_STACK
#define ntTcpDLLStatus_inner_step_step_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(ntTcpDLLStatus_inner_step_step_md5_init_second_copy)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define ntTcpDLLStatus_inner_step_step_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(ntTcpDLLStatus_inner_step_step_md5_init_second_copy)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t ntTcpDLLStatus_inner_step_step_md5_init_second_copy(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLStatus_inner_step_step_md5_init_second_copy(sp, ...) (ntTcpDLLStatus_inner_step_step_md5_init_second_copy)(__VA_ARGS__)
#endif
void ntTcpDLLStatus_inner_step(struct o_10033a70_1 *param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_1000b3f0_v38 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t iVar1;
    iVar1 = ((uint32_t)ntTcpDLLStatus_inner_step_step_md5_init_second_copy(-12, 0x0u, (uintptr_t)in_esi, (uintptr_t)in_esi, in_cf, in_df, (uint32_t)(*out_eax), in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 < 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_8 & 0x7fffffff)));
    return;
}

#undef ntTcpDLLStatus_inner_step_step_md5_init_second_copy

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStatus_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) ntTcpDLLStatus_inner_step((struct o_10033a70_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_1000b3f0_v38 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
