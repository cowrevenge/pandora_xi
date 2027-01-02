/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000b3f0 */
#define XI_TYPED
#include "CDx_do_CopyName16_1000b3f0.h"
#include "CDx_do_CopyName16_step_GetRenderTargetTop_1000b460.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "TexBase_CopyName16_100397a0.h"

uintptr_t CDx_do_CopyName16(struct o_1000b3f0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct x_menu_conf1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1000b460_v72 **ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1000b3f0_v12 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    TexBase_CopyName16((uintptr_t)(&l_10), arg1, 0u, reg_ebx, out_edx);
    t1 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_edx = t1;
    t2 = ((struct o_1000b3f0_v12 *)CYyTexMng_FindByName((void *)g_1047b970, (uint8_t *)(&l_10), reg_ebx, out_edx));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t2;
        if (((struct o_1000b3f0_v12 *)eax)->f_40 == 0)
        {
            eax = (uintptr_t)((struct o_1000b3f0_v12 *)eax)->f_44;
        }
        else
        {
            ecx = ((struct o_1000b3f0_v12 *)eax)->f_40;
            eax = (uintptr_t)ecx;
        }
        l_18.f_0 = arg7;
        l_1c.f_0 = arg6;
        l_20.f_0 = arg5;
        l_24.f_0 = arg4;
        l_28.f_0 = arg3;
        l_2c.f_0 = arg2;
        l_30.f_0 = (uintptr_t)((struct o_1000b460_v72 **)eax);
        *out_edx = arg3;
        t4 = ((XI_AT(-52) CDx_do_CopyName16_step_GetRenderTargetTop(0u, self, ((struct o_1000b460_v72 **)eax), arg2, (uintptr_t)((struct o_1000b460_v72 **)eax), reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, in_fswx, (struct o_1000b3f0_0 *)reg_esi, xi_as_f32(arg3), xi_as_f32(arg4), xi_as_f32(arg5), xi_as_f32(arg6), xi_as_f32((uint32_t)arg7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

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
#define CDx_do_CopyName16(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) CDx_do_CopyName16((struct o_1000b3f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12))))
