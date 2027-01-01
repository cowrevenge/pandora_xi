/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131940 */
#define XI_TYPED
#include "TkInit_step_reset_10131940.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_mp_ctor_call_helper_helper_101312e0.h"

/* not converted yet: CTkInspect_CTkInspect_reset */
#ifdef XI_JUDGE32
#include "CTkInspect_CTkInspect_reset_10131530.h"
#define CTkInspect_CTkInspect_reset(a0, a1, a2, a3, a4) (CTkInspect_CTkInspect_reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkInspect_CTkInspect_reset(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t TkInit_step_reset(uint32_t pnx_entry, struct o_10131940_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10131940_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131993;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101319c4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101319cf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131a00;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131a10;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131a1e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131a2c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10131a39;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_esi = (*out_esi);
        t1 = (CTkInspect_CTkInspect_reset((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (menu_mp_ctor_call_helper_helper((struct o_10002760_0 *)(&self->a_34[16]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    self->a_34[17].f_0 = 0u;
    self->f_7c = (uint16_t)0u;
    self->f_7e = (uint16_t)0u;
    self->f_80 = (uint16_t)0u;
    self->f_82 = (uint16_t)0u;
    self->f_84 = (uint16_t)0u;
    self->f_86 = (uint16_t)0u;
    eax = (uintptr_t)(&self->a_88[0]);
    ecx = 0xau;
L_10131993:;
E_10131993:;
    ((struct o_10131940_v40 *)eax)->f_0 = 0u;
    ((struct o_10131940_v40 *)eax)->f_4 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_6 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_8 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_a = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_c = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_e = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_10 = 2u;
    ((struct o_10131940_v40 *)eax)->f_14 = 0u;
    ((struct o_10131940_v40 *)eax)->f_1c = (uint8_t)4u;
    ((struct o_10131940_v40 *)eax)->f_18 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_1a = (uint16_t)0x27u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(&((struct o_10131940_v40 *)eax)->p_20);
        ecx = (uint32_t)ecx - 1u;
        goto L_10131993;
    }
E_101319c4:;
    eax = (uintptr_t)(&self->a_1cc[0]);
    ecx = 0x10u;
L_101319cf:;
E_101319cf:;
    ((struct o_10131940_v40 *)eax)->f_0 = 0u;
    ((struct o_10131940_v40 *)eax)->f_4 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_6 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_8 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_a = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_c = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_e = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_10 = 2u;
    ((struct o_10131940_v40 *)eax)->f_14 = 0u;
    ((struct o_10131940_v40 *)eax)->f_1c = (uint8_t)4u;
    ((struct o_10131940_v40 *)eax)->f_18 = (uint16_t)0u;
    ((struct o_10131940_v40 *)eax)->f_1a = (uint16_t)0x27u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(&((struct o_10131940_v40 *)eax)->p_20);
        ecx = (uint32_t)ecx - 1u;
        goto L_101319cf;
    }
    eax = (uintptr_t)(&((struct o_10131940_v40 *)eax)->p_20);
E_10131a00:;
    self->f_0 = (struct o_101315c0_v9 *)c_10333728;
    if (g_105781b0 != 0)
    {
        ecx = g_105781b0;
        edx = 0x27u;
        goto L_10131a2c;
    }
    ecx = g_105781b0;
E_10131a10:;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = 0x27u;
        t3 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        goto L_10131a39;
    }
    eax = t3;
    edx = t4;
E_10131a1e:;
    ((struct o_10131940_v77 *)eax)->f_0 = (struct o_100412b0_v748 *)c_103336c0;
    g_105781b0 = (uintptr_t)((struct o_10131940_v77 *)eax);
    ecx = (uintptr_t)((struct o_10131940_v77 *)eax);
L_10131a2c:;
E_10131a2c:;
    XI_CALL_AT(-16, (uintptr_t)(*((struct o_100412b0_v748 **)ecx))->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100412b0_v748 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_10131a39:;
E_10131a39:;
    g_105781b0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef CTkInspect_CTkInspect_reset
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_step_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) TkInit_step_reset(((a0) == 0x10131993u ? 1u : (a0) == 0x101319c4u ? 2u : (a0) == 0x101319cfu ? 3u : (a0) == 0x10131a00u ? 4u : (a0) == 0x10131a10u ? 5u : (a0) == 0x10131a1eu ? 6u : (a0) == 0x10131a2cu ? 7u : (a0) == 0x10131a39u ? 8u : 0u), (struct o_10131940_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10131940_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
