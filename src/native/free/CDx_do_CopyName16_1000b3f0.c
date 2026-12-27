/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000b3f0 */
#define XI_TYPED
#include "CDx_do_CopyName16_1000b3f0.h"

/* not converted yet: CDx_do_CopyName16_step_GetRenderTargetTop */
#ifdef XI_JUDGE32
#include "CDx_do_CopyName16_step_GetRenderTargetTop_1000b460.h"
#ifdef XI_STACK
#define CDx_do_CopyName16_step_GetRenderTargetTop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (CDx_do_CopyName16_step_GetRenderTargetTop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define CDx_do_CopyName16_step_GetRenderTargetTop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (CDx_do_CopyName16_step_GetRenderTargetTop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void CDx_do_CopyName16_step_GetRenderTargetTop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, float, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CDx_do_CopyName16_step_GetRenderTargetTop(sp, ...) (CDx_do_CopyName16_step_GetRenderTargetTop)(__VA_ARGS__)
#endif
/* not converted yet: TexBase_CopyName16 */
#ifdef XI_JUDGE32
#include "TexBase_CopyName16_100397a0.h"
#define TexBase_CopyName16(a0, a1, a2, a3, a4) (TexBase_CopyName16)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TexBase_CopyName16(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CYyTexMng_FindByName */
#ifdef XI_JUDGE32
#include "CYyTexMng_FindByName_1003ac80.h"
#ifdef XI_STACK
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CYyTexMng_FindByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CYyTexMng_FindByName(sp, ...) (CYyTexMng_FindByName)(__VA_ARGS__)
#endif
void CDx_do_CopyName16(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100a3800_0 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_100a3800_0 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1001b230_v8 **ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1000b3f0_v9 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    l_14 = in_esi;
    l_18 = (uintptr_t)arg1;
    *out_edx = in_edx;
    (TexBase_CopyName16((uintptr_t)(&l_10), (uintptr_t)arg1, 0u, 0u, out_edx), 0u);
    t1 = (uint32_t)(*out_edx);
    l_18 = (uintptr_t)(&l_10);
    *out_edx = t1;
    t2 = ((struct o_1000b3f0_v9 *)CYyTexMng_FindByName(44, g_1047b970, (uintptr_t)(&l_10), 0u, out_edx));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t2;
        if (((struct o_1000b3f0_v9 *)eax)->f_40 == 0)
        {
            eax = (uintptr_t)((struct o_1000b3f0_v9 *)eax)->f_44;
        }
        else
        {
            ecx = ((struct o_1000b3f0_v9 *)eax)->f_40;
            eax = (uintptr_t)ecx;
        }
        l_18 = arg7;
        l_1c = arg6;
        l_20 = arg5;
        l_24 = arg4;
        l_28 = arg3;
        l_2c = arg2;
        l_30 = (uintptr_t)((struct o_1001b230_v8 **)eax);
        *out_edx = arg3;
        t4 = (CDx_do_CopyName16_step_GetRenderTargetTop(-52, 0x0u, (uintptr_t)self, (uintptr_t)((struct o_1001b230_v8 **)eax), arg2, arg3, arg4, arg5, arg6, arg7, in_fswx, in_esi, arg3, arg4, arg5, arg6, arg7, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}

#undef CDx_do_CopyName16_step_GetRenderTargetTop
#undef TexBase_CopyName16
#undef CYyTexMng_FindByName
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_do_CopyName16(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) CDx_do_CopyName16((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12)))
