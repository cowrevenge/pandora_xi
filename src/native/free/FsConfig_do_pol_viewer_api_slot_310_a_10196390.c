/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196390 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_310_a_10196390.h"
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"

uint32_t FsConfig_do_pol_viewer_api_slot_310_a(uint32_t pnx_entry, struct o_10196390_1 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_sf, struct o_10196390_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10196390_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019639a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963aa;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963b4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963d7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963d9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963ed;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963f9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101963ff;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196390_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            sf = in_sf;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196403;
        default:
            break;
    }
    if (self->f_4 == 0u)
    {
        edx = in_edx;
        goto L_10196403;
    }
E_1019639a:;
    t1 = self->f_8;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = pol_viewer_api_slot_310((void *)((struct o_10196390_1 *)(*out_ecx)), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) <= 0)
    {
        edx = t3;
        sf = ((int32_t)t2) < 0;
        goto L_101963d7;
    }
    edx = t3;
E_101963aa:;
    if (self->f_c == self->f_10)
    {
        goto L_101963ff;
    }
    eax = self->f_10;
    ecx = self->f_c;
E_101963b4:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = pol_viewer_api_slot_30c((void *)((struct o_10196390_1 *)(*out_ecx)), (*out_edx));
    t5 = (uint32_t)(*out_edx);
    t6 = self->f_10;
    self->f_8 = t4;
    self->f_c = t6;
    *out_esi = in_esi;
    *out_edx = t5;
    return 1u;
L_101963d7:;
E_101963d7:;
    if (!sf)
    {
        goto L_10196403;
    }
E_101963d9:;
    t7 = self->f_c == 0;
    t8 = self->f_c;
    t9 = self->f_10;
    self->f_c = t7;
    if (t8 == 0 == t9)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
    E_101963ed:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (uint32_t)(XI_AT(-12) FsConfig_do_pol_viewer_api_slot_e2c(0u, (void *)((struct o_10196390_1 *)(*out_ecx)), eax, reg_edi, (*out_edx), (uint32_t)(*out_esi), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_edx);
        if (((int32_t)t10) < 0)
        {
            edx = t11;
        }
        else
        {
        E_101963f9:;
            t12 = self->f_c;
            self->f_10 = t12;
            edx = t12;
        }
    }
L_101963ff:;
E_101963ff:;
    self->f_4 = (uint8_t)0u;
L_10196403:;
E_10196403:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_310_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsConfig_do_pol_viewer_api_slot_310_a(((a0) == 0x1019639au ? 1u : (a0) == 0x101963aau ? 2u : (a0) == 0x101963b4u ? 3u : (a0) == 0x101963d7u ? 4u : (a0) == 0x101963d9u ? 5u : (a0) == 0x101963edu ? 6u : (a0) == 0x101963f9u ? 7u : (a0) == 0x101963ffu ? 8u : (a0) == 0x10196403u ? 9u : 0u), (struct o_10196390_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10196390_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
