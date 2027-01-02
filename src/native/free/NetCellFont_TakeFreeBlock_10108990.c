/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108990 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_TakeFreeBlock_10108990.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "NetCellFont_InsertBlock_10108700.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

uintptr_t NetCellFont_TakeFreeBlock(uint32_t pnx_entry, struct o_10108700_1 *self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_10017520_4 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10108700_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10108700_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10017520_4 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101089ad;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101089b8;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101089c2;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101089cb;
        case 5:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_101089d6;
        case 6:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_101089db;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101089e2;
        case 8:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_101089ec;
        case 9:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_101089ee;
        case 10:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_101089fa;
        case 11:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10108a07;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10108a23;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10108a27;
        case 14:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10108a3e;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10108a48;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10108a4a;
        default:
            break;
    }
    if (((uint32_t)arg1 + 8u) > self->f_8)
    {
        eax = 0u;
        edx = (uint32_t)arg1 + 8u;
        goto L_10108a4a;
    }
E_101089ad:;
    if (self->f_10 == 0)
    {
        edx = (uint32_t)arg1 + 8u;
        esi = self->f_10;
        goto L_10108a48;
    }
    esi = self->f_10;
L_101089b8:;
E_101089b8:;
    if (((struct o_10103fa0_0 *)esi)->f_6 >= ((uint32_t)arg1 + 8u))
    {
        goto L_101089e2;
    }
    eax = ((struct o_10103fa0_0 *)esi)->f_6;
E_101089c2:;
    if (((struct o_10108990_v103 *)esi)->f_a == 0u)
    {
        goto L_101089db;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108990_v103 *)esi)->f_a;
E_101089cb:;
    t1 = (uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(1, 5)));
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(1, 5)))) != 0)
    {
        esi = t1;
        goto L_101089b8;
    }
    eax = t1;
E_101089d6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)arg1 + 8u;
    return eax;
L_101089db:;
E_101089db:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)arg1 + 8u;
    return 0u;
L_101089e2:;
E_101089e2:;
    if (((uint32_t)arg1 + 8u) == 0u)
    {
        ebx = 0u;
        edi = (uintptr_t)((struct o_10017520_4 *)esi);
    }
    else
    {
        edi = (uintptr_t)((struct o_10017520_4 *)esi);
    E_101089ec:;
        eax = 0u;
    L_101089ee:;
    E_101089ee:;
        if (((uint32_t)eax + 0xcu) < ((uint32_t)arg1 + 8u))
        {
            eax = (uint32_t)eax + 0xcu;
            edi = (uint32_t)edi + 0xcu;
            goto L_101089ee;
        }
        ebx = (uint32_t)eax + 0xcu;
        edi = (uint32_t)edi + 0xcu;
    }
E_101089fa:;
    if ((ebx + 0xcu) > ((struct o_10103fa0_0 *)esi)->f_6)
    {
        eax = ((struct o_10103fa0_0 *)esi)->f_6;
        edx = ebx + 0xcu;
    }
    else
    {
        eax = ((struct o_10103fa0_0 *)esi)->f_6;
        edx = ebx + 0xcu;
    E_10108a07:;
        ((struct o_10108150_v239 *)edi)->f_0 = 0u;
        t2 = ((struct o_10103fa0_0 *)esi)->f_6;
        ((struct o_10108150_v239 *)edi)->f_6 = (uint16_t)((uint16_t)(t2 - ((uint16_t)ebx)));
        *out_eax = eax;
        *out_edx = edx;
        t3 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)self, (uintptr_t)((struct o_10108150_v239 *)edi), &pnx_callee_eax), ((struct o_10017520_4 *)pnx_callee_eax));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
            ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((uint16_t)(t2 - ((uint16_t)ebx)));
        E_10108a23:;
            ((struct o_101088a0_1 *)eax)->f_4 = (uint16_t)((uint16_t)ebp);
        }
    E_10108a27:;
        *out_edi = edi;
        *out_eax = (uintptr_t)((struct o_10017520_4 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10017520_4 *)(*out_eax));
            t5 = (XI_AT(-28) NetCellFont_InsertBlock(0u, self, (struct o_10108700_2 *)edi, (*out_edi), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        ((struct o_10103fa0_0 *)esi)->f_6 = (uint16_t)((uint16_t)ebx);
        ((struct o_10108990_v154 *)edi)->f_4 = (uint16_t)((uint16_t)ebx);
        eax = t5;
        edx = t6;
    }
E_10108a3e:;
    ((struct o_10108990_v174 *)esi)->f_0 = (uintptr_t)self;
    *out_edx = edx;
    NetCellFont_UnlinkBlock((struct o_10108d80_0 *)self, (struct o_10108d80_1 *)((struct o_10108990_v174 *)esi), eax, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    edx = t7;
L_10108a48:;
E_10108a48:;
    eax = esi;
L_10108a4a:;
E_10108a4a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_TakeFreeBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) NetCellFont_TakeFreeBlock(((a0) == 0x101089adu ? 1u : (a0) == 0x101089b8u ? 2u : (a0) == 0x101089c2u ? 3u : (a0) == 0x101089cbu ? 4u : (a0) == 0x101089d6u ? 5u : (a0) == 0x101089dbu ? 6u : (a0) == 0x101089e2u ? 7u : (a0) == 0x101089ecu ? 8u : (a0) == 0x101089eeu ? 9u : (a0) == 0x101089fau ? 10u : (a0) == 0x10108a07u ? 11u : (a0) == 0x10108a23u ? 12u : (a0) == 0x10108a27u ? 13u : (a0) == 0x10108a3eu ? 14u : (a0) == 0x10108a48u ? 15u : (a0) == 0x10108a4au ? 16u : 0u), (struct o_10108700_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10017520_4 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
