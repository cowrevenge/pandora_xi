/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f82b0 */
#define XI_TYPED
#include "YkWndMapMain_OnRecvRequest_101f82b0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YkWndMapMain_OnRecvRequest(struct o_101f82b0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_24.f_0 = in_esi;
    if (g_104dfd98 != 0)
    {
        l_28.f_0 = in_ebx;
        l_2c.f_0 = in_edi;
        l_30.f_0 = 0x1b8u;
        l_34.f_0 = (uintptr_t)(&self->f_6d4);
        {
            pnx_callee_eax = (uintptr_t)(&self->f_6d4);
            t1 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&self->f_6d4), 0x1b8u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        self->f_6d0 = t1;
        t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
        l_38.f_0 = t2;
        l_3c.f_0 = arg2;
        l_40.f_0 = arg1;
        l_44.f_0 = (uintptr_t)(&g_10385008);
        l_48.f_0 = (uintptr_t)(&l_20);
        *out_edx = t2;
        {
            l_40.f_0 = arg1;
            l_3c.f_0 = arg2;
            l_38.f_0 = t2;
            pnx_callee_eax = reg_eax;
            t3 = ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10385008), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10385008)));
        }
        t4 = (*out_edx);
        l_30.f_0 = 0u;
        l_34.f_0 = (uintptr_t)(&l_20);
        t5 = g_10662dcc;
        {
            *out_ecx = t5;
            (XI_AT(-56) TextInputFiles_FileMngSubmitPathKind6(0u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_ecx, out_edx, (uintptr_t)(&l_20), 0u));
        }
        t6 = (*out_ecx);
        l_30.f_0 = (uint32_t)arg2;
        l_34.f_0 = arg1;
        l_38.f_0 = (uintptr_t)(&g_1038501c);
        l_3c.f_0 = (uintptr_t)(&l_20);
        *out_edx = (uintptr_t)(&l_20);
        {
            l_34.f_0 = arg1;
            l_30.f_0 = (uint32_t)arg2;
            l_2c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1038501c), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1038501c)));
        }
        t7 = (*out_edx);
        l_30.f_0 = 0u;
        l_34.f_0 = 0u;
        l_38.f_0 = 0x1c0u;
        l_3c.f_0 = (uintptr_t)(&self->a_6c4[2]);
        l_40.f_0 = (uintptr_t)(&l_20);
        {
            l_34.f_0 = 0u;
            l_30.f_0 = 0u;
            *out_ecx = g_10662dcc;
            (XI_AT(-68) TextInputFiles_FileMngSubmitPathKind3(reg_eax, (uintptr_t)(&l_20), (uintptr_t)(&self->a_6c4[2]), 0x1c0u, out_ecx, out_edx));
        }
    }
    return;
}

#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndMapMain_OnRecvRequest((struct o_101f82b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
