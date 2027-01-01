/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230740 */
#define XI_TYPED
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_102316e0.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_a_10231610.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_b_10231550.h"

/* not converted yet: MenuPanelsSubD_do_free_buffers_a */
#ifdef XI_JUDGE32
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"
#ifdef XI_STACK
#define MenuPanelsSubD_do_free_buffers_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (MenuPanelsSubD_do_free_buffers_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define MenuPanelsSubD_do_free_buffers_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (MenuPanelsSubD_do_free_buffers_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void MenuPanelsSubD_do_free_buffers_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubD_do_free_buffers_a(sp, ...) (MenuPanelsSubD_do_free_buffers_a)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_free_buffers_wrapper */
#ifdef XI_JUDGE32
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#ifdef XI_STACK
#define KaListBox_free_buffers_wrapper(sp, a0, a1, a3, a4, a5) (KaListBox_free_buffers_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KaListBox_free_buffers_wrapper(sp, a0, a1, a3, a4, a5) (KaListBox_free_buffers_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KaListBox_free_buffers_wrapper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_free_buffers_wrapper(sp, ...) (KaListBox_free_buffers_wrapper)(__VA_ARGS__)
#endif
void KaListBox_KaListBox_do_free_buffers_wrapper(struct o_10230740_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    self->a_68[0] = arg1;
    if ((uint32_t)arg1 > 6u)
    {
        goto L_102307bd;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            ;
        case 1:
            goto L_10230756;
        case 2:
            goto L_10230774;
        case 3:
            goto L_1023078a;
        case 4:
            goto L_102307a0;
        case 5:
            ;
        case 6:
            goto L_102307b6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10230756:;
    t2 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2))));
    {
        pnx_callee_eax = reg_eax;
        (MenuPanelsSubD_do_free_buffers_a(-12, 0x0u, (uintptr_t)self, t2, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_10230774:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset_b((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_1023078a:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset_a((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_102307a0:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_102307b6:;
    {
        pnx_callee_esi = reg_esi;
        KaListBox_free_buffers_wrapper(-8, (uintptr_t)self, reg_eax, &reg_ecx, &reg_edx, &pnx_callee_esi);
    }
L_102307bd:;
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
}

#undef MenuPanelsSubD_do_free_buffers_a
#undef KaListBox_free_buffers_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_do_free_buffers_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
