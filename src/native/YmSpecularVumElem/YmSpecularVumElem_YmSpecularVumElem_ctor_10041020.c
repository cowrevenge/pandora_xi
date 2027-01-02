/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041020 */
#define XI_TYPED
#include "YmSpecularVumElem_YmSpecularVumElem_ctor_10041020.h"
#include "CMoElem_Constructor_10044890.h"

uintptr_t YmSpecularVumElem_YmSpecularVumElem_ctor(uint32_t pnx_entry, struct o_10041020_1 *self, uintptr_t in_eax, uintptr_t in_esi, uintptr_t machine_eax, struct o_10041020_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1004105f;
        case 2:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1004106b;
        case 3:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10041077;
        case 4:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1004107f;
        case 5:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10041085;
        case 6:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10041090;
        case 7:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10041097;
        case 8:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100410a8;
        case 9:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100410b9;
        case 10:
            eax = machine_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100410c5;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)self, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = self->f_198;
    self->f_0 = (struct o_10035940_v52 *)c_1032ad20;
    self->f_176_2 = (uint16_t)0x1c0u;
    self->f_1a8 = 0u;
    t2 = (t1 & 0xffffff00u) | (t1 & 0xf7u);
    self->f_198 = t2;
    if (((struct o_1003d220_v238 *)g_1047bfa8)->f_e64 <= 2u)
    {
    E_1004107f:;
        self->f_1b8 = 0u;
    }
    else
    {
        eax = g_1047bfa8;
    E_1004105f:;
        if ((((struct o_10041020_v30 *)eax)->f_dec & 0x400u) == 0u)
        {
        E_10041077:;
            self->f_1b8 = 2u;
        }
        else
        {
        E_1004106b:;
            self->f_1b8 = 3u;
        }
    }
E_10041085:;
    if ((uint32_t)self->f_1b8 > 3u)
    {
        goto L_100410c5;
    }
    eax = self->f_1b8;
E_10041090:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10041097;
        case 0:
            goto L_100410a8;
        case 2:
            ;
        case 3:
            goto L_100410b9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10041097:;
E_10041097:;
    self->f_1bc = (uint8_t)1u;
    self->f_1bd = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uintptr_t)self;
L_100410a8:;
E_100410a8:;
    self->f_1bd = (uint8_t)1u;
    self->f_1bc = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uintptr_t)self;
L_100410b9:;
E_100410b9:;
    self->f_1bd = (uint8_t)2u;
    self->f_1bc = (uint8_t)0u;
L_100410c5:;
E_100410c5:;
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uintptr_t)self;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpecularVumElem_YmSpecularVumElem_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YmSpecularVumElem_YmSpecularVumElem_ctor(((a0) == 0x1004105fu ? 1u : (a0) == 0x1004106bu ? 2u : (a0) == 0x10041077u ? 3u : (a0) == 0x1004107fu ? 4u : (a0) == 0x10041085u ? 5u : (a0) == 0x10041090u ? 6u : (a0) == 0x10041097u ? 7u : (a0) == 0x100410a8u ? 8u : (a0) == 0x100410b9u ? 9u : (a0) == 0x100410c5u ? 10u : 0u), (struct o_10041020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10041020_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
