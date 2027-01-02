/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111a60 */
#define XI_TYPED
#include "FDtSelectionNode_AddSlot_10111a60.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtNode_createSlot_10110680.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t FDtSelectionNode_AddSlot(uint32_t pnx_entry, struct o_10111a60_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10111a60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct x_YmMcb l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10111a60_10 *t14;
    struct o_10111a60_12 *t15;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111a7e;
        case 2:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111aa3;
        case 3:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111aa5;
        case 4:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111aaa;
        case 5:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111ab3;
        case 6:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10111ab7;
        case 7:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111ac5;
        case 8:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111ad7;
        case 9:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111ad9;
        case 10:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111aeb;
        case 11:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111aee;
        case 12:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111af5;
        case 13:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10111af8;
        case 14:
            eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10111a60_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10111afc;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0x5cu;
    l_4.f_0 = 0u;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10111a60_10 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((XI_AT(-32) FDtDataSet_fn_101085e0((void *)(intptr_t)0x5cu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10111aa3:;
        ebx = 0u;
        edi = 0u;
    }
    else
    {
        edx = t3;
        edi = t1;
    E_10111a7e:;
        t4 = self->f_20 + 1u;
        self->f_20 = t4;
        *out_eax = t4;
        *out_edx = edx;
        t5 = (GNString_fn_10109110((uintptr_t)(&l_c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_edx);
        l_1c.f_0 = t5;
        t7 = self->f_20;
        l_20.f_0 = t7;
        *out_eax = t7;
        *out_edx = t6;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = ((XI_AT(-36) FDtNode_createSlot((struct o_10110680_0 *)edi, t7, t5, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        ebx = 1u;
        edi = t8;
    }
E_10111aa5:;
    if (ebx & 1u)
    {
    E_10111aaa:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-28) NetCellFont_Release((struct o_101090a0_0 *)(&l_c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_10111ab3:;
    if (edi == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
    E_10111ab7:;
        l_1c.f_0 = 0xcu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t14 = ((XI_AT(-32) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10111a60_10 *)pnx_callee_eax));
        }
        if (t14 == 0)
        {
        E_10111ad7:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t14;
        E_10111ac5:;
            ((struct o_10054430_0 *)eax)->f_0 = edi;
            ((struct o_10054430_0 *)eax)->f_8 = 0u;
            ((struct o_10054430_0 *)eax)->f_4 = 0u;
        }
    E_10111ad9:;
        t15 = self->f_3c;
        ((struct o_10111a60_v162 *)eax)->f_8 = (uintptr_t)(&self->a_2c[3]);
        ((struct o_10111a60_v162 *)eax)->f_4 = (uintptr_t)t15;
        if (t15 == 0)
        {
            edx = (uintptr_t)t15;
        }
        else
        {
            ecx = (uintptr_t)t15;
            edx = (uintptr_t)t15;
        E_10111aeb:;
            ((struct o_10110ca0_v202 *)ecx)->f_8 = eax;
        }
    E_10111aee:;
        if (((struct o_10111a60_v171 *)eax)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_10111a60_v171 *)eax)->f_8;
        E_10111af5:;
            ((struct o_1002c7e0_v5 *)ecx)->f_4 = eax;
        }
    E_10111af8:;
        self->f_2a = (uint16_t)((uint16_t)(self->f_2a + 1u));
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_10111afc:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_edx = edx;
    return edi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_AddSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtSelectionNode_AddSlot(((a0) == 0x10111a7eu ? 1u : (a0) == 0x10111aa3u ? 2u : (a0) == 0x10111aa5u ? 3u : (a0) == 0x10111aaau ? 4u : (a0) == 0x10111ab3u ? 5u : (a0) == 0x10111ab7u ? 6u : (a0) == 0x10111ac5u ? 7u : (a0) == 0x10111ad7u ? 8u : (a0) == 0x10111ad9u ? 9u : (a0) == 0x10111aebu ? 10u : (a0) == 0x10111aeeu ? 11u : (a0) == 0x10111af5u ? 12u : (a0) == 0x10111af8u ? 13u : (a0) == 0x10111afcu ? 14u : 0u), (struct o_10111a60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10111a60_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
