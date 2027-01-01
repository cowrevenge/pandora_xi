/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6da0 */
#define XI_TYPED
#include "gcFriendSortFunc_100e6da0.h"

/* not converted yet: gcFriendSortFunc_shared_step */
#ifdef XI_JUDGE32
#include "gcFriendSortFunc_shared_step_100e6df0.h"
#ifdef XI_STACK
#define gcFriendSortFunc_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(gcFriendSortFunc_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define gcFriendSortFunc_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(gcFriendSortFunc_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t gcFriendSortFunc_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcFriendSortFunc_shared_step(sp, ...) (gcFriendSortFunc_shared_step)(__VA_ARGS__)
#endif
uintptr_t gcFriendSortFunc(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t t1;
    struct o_100e6da0_5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_830) <= 1)
    {
        eax = g_104df770;
        goto L_100e6de8;
    }
    eax = g_104df770;
    t1 = (uint32_t)arg_0x8;
    ((struct o_100e19a0_v0 *)eax)->f_3cc = t1;
    t2 = ((struct o_100e6da0_5 *)arg_0x4);
    t3 = g_104df770;
    arg_0x4 = 0u;
    ((struct o_100e19a0_v0 *)t3)->f_3d0 = (uintptr_t)t2;
    t4 = ((uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_830)) - 1u;
    t5 = g_104df770;
    arg_0x8 = t4;
    *out_edx = t4;
    {
        pnx_callee_eax = (uintptr_t)t2;
        reg_ecx = t5;
        *out_edx = t4;
        return gcFriendSortFunc_shared_step(0, 0x0u, arg_0x8, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, arg_0x4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
L_100e6de8:;
    return eax;
}

#undef gcFriendSortFunc_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSortFunc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcFriendSortFunc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
