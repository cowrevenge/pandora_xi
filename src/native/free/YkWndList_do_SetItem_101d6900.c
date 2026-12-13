/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_do_SetItem_101d6900.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndList_do_SetItem(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d69a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_101d69a2;
    case 0x101d69b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d69b5;
    case 0x101d69b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d69b7;
    case 0x101d69c4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d69c4;
    case 0x101d69c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d69c6;
    case 0x101d69c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d69c8;
    case 0x101d69cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d69cb;
    case 0x101d69d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d69d4;
    case 0x101d69e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d69e6;
    case 0x101d69e9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d69e9;
    case 0x101d6a1au: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d6a1a;
    case 0x101d6a2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101d6a2b;
    case 0x101d6a5du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101d6a5d;
    default: break;
    }
E_101d6900:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xcu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-48)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1c2u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1beu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1beu);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1bfu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1bfu);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1c0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1c0u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1c1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1c1u);
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
    xi_st16(pnx_sp0 + (-32), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-30), (uint16_t)(0x267u));
    xi_st16(pnx_sp0 + (-28), (uint16_t)(0x268u));
    xi_st16(pnx_sp0 + (-26), (uint16_t)(0x269u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0x26au));
    *out_esi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-48)));
    t15 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (uint32_t)(uintptr_t)(self), t14, t14, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t16 = machine_edx;
    ((uint32_t (*)(void))(uintptr_t)0x101d6850u)();
    t17 = in_ecx;
    t18 = machine_edx;
    t19 = xi_ld32(self + (92));
    xi_st32(self + (84), (uint32_t)(8u));
    if (t19 != 0u)
    {
        ecx = t17;
        edx = t18;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = t19;
        ecx = t17;
        edx = t18;
E_101d69a2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x2a0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
        t20 = Allocator_Generic(0x2a0u, in_eax, edx, &pnx_callee_edx);
        t21 = in_ecx;
        t22 = machine_edx;
        if (t20 == 0u)
        {
            ecx = t21;
            edx = t22;
E_101d69c6:
            ebx = 0u;
        }
        else
        {
            eax = t20;
            edx = t22;
            ebx = t20;
E_101d69b5:
            ebp = 8u;
            edi = ebx;
L_101d69b7: ;
E_101d69b7:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
            t23 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), &pnx_callee_edx), 0u);
            t24 = in_ecx;
            t25 = machine_edx;
            if (ebp != 1u)
            {
                eax = t23;
                edx = t25;
                ebp = ebp - 1u;
                edi = edi + 0x54u;
                goto L_101d69b7;
            }
            ecx = t24;
            edx = t25;
E_101d69c4: ;
        }
E_101d69c8:
        xi_st32(self + (92), (uint32_t)(ebx));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_101d69cb:
    if (xi_ld32(self + (96)) == 0u)
    {
E_101d69d4:
        t26 = xi_ld32(self + (84)) << 2u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
        *out_eax = t26;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
        t27 = Allocator_Generic(t26, in_eax, edx, &pnx_callee_edx);
        xi_st32(self + (96), (uint32_t)(t27));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_101d69e6:
    xi_st32(self + (88), (uint32_t)(0u));
    ebx = 0u;
L_101d69e9: ;
E_101d69e9:
    t28 = xi_ld32(self + (92));
    t29 = xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t30 = xi_ld32(self + (88));
    t31 = xi_ld32(self + (96));
    xi_st8(XI_PTR(unsigned char *, t30 * 4u + t31), (uint8_t)((uint8_t)ebx));
    xi_st16(XI_PTR(unsigned char *, t30 * 4u + t31 + 2u), (uint16_t)((uint16_t)t29));
    if (ebx != 4u)
    {
        eax = 0x80808080u;
        edx = t31;
        ebp = t30 * 0x54u + t28;
        edi = t30 * 4u + t31;
    }
    else
    {
        edx = t31;
        ebp = t30 * 0x54u + t28;
        edi = t30 * 4u + t31;
E_101d6a1a:
        eax = (-(xi_ld8(self + (81)) != 0u) & 0x404040u) - 0x7fbfbfc0u;
    }
E_101d6a2b:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    t32 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    (YkWndListItem_Set(XI_CAST(unsigned char *, ebp), 0u, 3u, t32, eax, edx, &pnx_callee_edx), 0u);
    t33 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t34 = xi_ld32(self + (88)) + 1u;
    xi_st32(self + (88), (uint32_t)(t34));
    t35 = (t33 & 0xffff0000u) | (uint16_t)t34;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t35));
    t36 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t36));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    (YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t36, t35, 1u, (uint32_t)(uintptr_t)(self), t35, t35, &pnx_callee_eax, &pnx_callee_edx), 0u);
    if ((int32_t)(ebx + 1u) < 5)
    {
        ebx = ebx + 1u;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_101d69e9;
    }
E_101d6a5d:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
}
