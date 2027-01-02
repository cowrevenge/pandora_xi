/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022adb0 */
#define XI_TYPED
#include "KaMenuEvitemSub_Create_1022adb0.h"
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_sortyn_fn_10222600_10222600.h"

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
void KaMenuEvitemSub_Create(struct o_1022adb0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_eax = arg1;
    t1 = (XI_AT(-16) KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(arg1, (uintptr_t)self, in_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5fu, (*out_edx), 9u, 0x5fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        l_c.f_0 = t1;
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t7 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&self->a_0[0].f_74_4), t4, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_0[0].f_74_4), t4));
    }
    t8 = (*out_edx);
    {
        l_1c.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) menu_sortyn_fn_10222600(0u, (struct o_10222600_1 *)self, 0x1cu, 0x1eu, 0u, (uintptr_t)c_1022ae00, (uintptr_t)(&self->a_0[0].f_74_4), reg_edi, (*out_edx), reg_esi, (struct o_10222600_10 *)reg_edi, (struct o_10222600_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef fn_10312031
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitemSub_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KaMenuEvitemSub_Create((struct o_1022adb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
