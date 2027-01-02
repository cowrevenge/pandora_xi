/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196410 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_310_10196410.h"
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_310_103100b2.h"

uint32_t FsConfig_do_pol_viewer_api_slot_310(uint32_t pnx_entry, struct o_10196410_1 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10196410_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10196410_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019641a;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019642a;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019643b;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019644f;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019645b;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196461;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196465;
        default:
            break;
    }
    if (self->f_4 == 0u)
    {
        edx = in_edx;
        goto L_10196465;
    }
E_1019641a:;
    t1 = self->f_8;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = pol_viewer_api_slot_310((void *)((struct o_10196410_1 *)(*out_ecx)), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) <= 0)
    {
        goto L_1019643b;
    }
    edx = t3;
E_1019642a:;
    t4 = self->f_c;
    self->f_4 = (uint8_t)0u;
    self->f_10 = t4;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_1019643b:;
E_1019643b:;
    t5 = self->f_c == 0;
    t6 = self->f_c;
    t7 = self->f_10;
    self->f_c = t5;
    if (t6 == 0 == t7)
    {
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
    E_1019644f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (uint32_t)(XI_AT(-12) FsConfig_do_pol_viewer_api_slot_e2c(0u, (void *)((struct o_10196410_1 *)(*out_ecx)), eax, reg_edi, (*out_edx), (uint32_t)(*out_esi), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        if (((int32_t)t8) < 0)
        {
            edx = t9;
        }
        else
        {
        E_1019645b:;
            t10 = self->f_c;
            self->f_10 = t10;
            edx = t10;
        }
    }
E_10196461:;
    self->f_4 = (uint8_t)0u;
L_10196465:;
E_10196465:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_310(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsConfig_do_pol_viewer_api_slot_310(((a0) == 0x1019641au ? 1u : (a0) == 0x1019642au ? 2u : (a0) == 0x1019643bu ? 3u : (a0) == 0x1019644fu ? 4u : (a0) == 0x1019645bu ? 5u : (a0) == 0x10196461u ? 6u : (a0) == 0x10196465u ? 7u : 0u), (struct o_10196410_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10196410_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
