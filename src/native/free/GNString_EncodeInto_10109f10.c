/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109f10 */
#define XI_TYPED
#include "GNString_EncodeInto_10109f10.h"
#include "GNString__shareData_10109260.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_encode_10109d70.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t GNString_EncodeInto(uint32_t pnx_entry, struct o_10109f10_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10109f10_1 *machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109f10_v130 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10109f10_v130 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10109f1d;
        case 2:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10109f24;
        case 3:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10109f28;
        case 4:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10109f2c;
        case 5:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10109f2e;
        case 6:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f38;
        case 7:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f3f;
        case 8:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f46;
        case 9:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f4e;
        case 10:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f52;
        case 11:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f5d;
        case 12:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f5f;
        case 13:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f69;
        case 14:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f6b;
        case 15:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f6f;
        case 16:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f74;
        case 17:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f76;
        case 18:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f81;
        case 19:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f84;
        case 20:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10109f90;
        case 21:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            goto E_10109f99;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    if (self->f_4 == 0)
    {
        goto L_10109f2c;
    }
    eax = (uintptr_t)self->f_4;
E_10109f1d:;
    if (((struct o_1002c7e0_v5 *)eax)->f_4 == 0)
    {
        loc_c = in_esi;
        goto L_10109f99;
    }
    ecx = ((struct o_1002c7e0_v5 *)eax)->f_4;
E_10109f24:;
    if (eax == 0)
    {
        goto L_10109f2c;
    }
E_10109f28:;
    eax = ecx;
L_10109f2e:;
E_10109f2e:;
    l_10.f_0 = eax;
    *out_edx = in_edx;
    {
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-20) GNString_ctor_PCUc((struct o_10109120_0 *)(&l_8), eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
E_10109f38:;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_10109f46;
    }
    eax = (uintptr_t)self->f_4;
E_10109f3f:;
    if (((struct o_1002c7e0_v5 *)eax)->f_4 == 0)
    {
        goto L_10109f84;
    }
L_10109f46:;
E_10109f46:;
    if (arg_0x4 == 0u)
    {
    E_10109f6b:;
        if (eax == 0)
        {
        E_10109f74:;
            eax = 0u;
        }
        else
        {
        E_10109f6f:;
            eax = ((struct o_1002c7e0_v5 *)eax)->f_4;
        }
    E_10109f76:;
        l_10.f_0 = (uintptr_t)(&l_8);
        l_14.f_0 = eax;
        t5 = ((XI_AT(-24) GNString_encode((struct o_10067bf0_v13 *)eax, (uintptr_t)(&l_8), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        eax = t5;
    }
    else
    {
        ecx = arg_0x4;
    E_10109f4e:;
        if (eax == 0)
        {
        E_10109f5f:;
            l_10.f_0 = (uintptr_t)(&l_8);
            l_14.f_0 = 0u;
            *out_eax = 0u;
            t4 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)(&l_8));
            eax = t4;
        E_10109f69:;
        }
        else
        {
        E_10109f52:;
            l_10.f_0 = (uintptr_t)(&l_8);
            t2 = ((struct o_1002c7e0_v5 *)eax)->f_4;
            l_14.f_0 = t2;
            *out_eax = t2;
            t3 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&l_8));
            eax = t3;
        E_10109f5d:;
        }
    }
E_10109f81:;
L_10109f84:;
E_10109f84:;
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_8);
    t6 = (XI_AT(-20) GNString__shareData((uintptr_t)self, (uintptr_t)(&l_8), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10109f90:;
    (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    loc_c = l_c.f_0;
L_10109f99:;
E_10109f99:;
    *out_esi = loc_c;
    return (uintptr_t)self;
L_10109f2c:;
E_10109f2c:;
    eax = 0u;
    goto L_10109f2e;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_EncodeInto(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) GNString_EncodeInto(((a0) == 0x10109f1du ? 1u : (a0) == 0x10109f24u ? 2u : (a0) == 0x10109f28u ? 3u : (a0) == 0x10109f2cu ? 4u : (a0) == 0x10109f2eu ? 5u : (a0) == 0x10109f38u ? 6u : (a0) == 0x10109f3fu ? 7u : (a0) == 0x10109f46u ? 8u : (a0) == 0x10109f4eu ? 9u : (a0) == 0x10109f52u ? 10u : (a0) == 0x10109f5du ? 11u : (a0) == 0x10109f5fu ? 12u : (a0) == 0x10109f69u ? 13u : (a0) == 0x10109f6bu ? 14u : (a0) == 0x10109f6fu ? 15u : (a0) == 0x10109f74u ? 16u : (a0) == 0x10109f76u ? 17u : (a0) == 0x10109f81u ? 18u : (a0) == 0x10109f84u ? 19u : (a0) == 0x10109f90u ? 20u : (a0) == 0x10109f99u ? 21u : 0u), (struct o_10109f10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10109f10_1 *)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
