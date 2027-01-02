/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150930 */
#define XI_TYPED
#include "CTkTarget_do_SetHelpString_10150930.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkTarget_do_SetHelpString_a_101509d0.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkTarget_do_SetHelpString(struct o_10150930_0 *self, struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    struct o_100873b0_v102 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_edx = in_edx;
    ((XI_AT(-20) CTkTarget_do_SetHelpString_a((struct o_101509d0_0 *)self, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_74 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        edi = (uintptr_t)arg1;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        *out_eax = (uint32_t)eax;
        *out_ecx = ~((uint32_t)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = ((struct o_100873b0_v102 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        self->f_74 = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
    }
    if (self->f_70 != 0)
    {
        eax = self->f_70;
    }
    else
    {
        edi = (uintptr_t)arg2;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        *out_eax = (uint32_t)eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), &pnx_callee_eax, out_ecx, out_edx));
        }
        self->f_70 = t6;
        eax = t6;
    }
    ecx = (uintptr_t)arg1;
    edx = self->f_74;
L_10150984:;
    t7 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t7;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10150984;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t7;
    ecx = (uintptr_t)arg2;
    edx = self->f_70;
L_10150993:;
    t8 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t8;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10150993;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    t9 = self->f_70;
    *out_eax = t9;
    *out_edx = edx;
    {
        *out_ecx = g_105781f8;
        t10 = (uint32_t)(XI_AT(-28) CTkHelp_SetHelpString((*out_eax), t9, 2u, out_ecx, out_edx));
    }
    t11 = (*out_edx);
    t12 = self->f_74;
    *out_edx = t11;
    t13 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t12, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t14 = (*out_edx);
    self->f_6c = (uint8_t)0u;
    *out_edx = t14;
    return t13;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_do_SetHelpString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CTkTarget_do_SetHelpString((struct o_10150930_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
