/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131840 */
#define XI_TYPED
#include "CTkEquip_do_moveCursor_10131840.h"
#include "CTkEquipBase_moveCursor_10131810.h"

uintptr_t CTkEquip_do_moveCursor(uint32_t pnx_entry, struct o_10131840_1 *self, uintptr_t arg1, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_1013184f;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131856;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131868;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_1013186d;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_1013186f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131878;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_1013187b;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131886;
        case 9:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131889;
        case 10:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_1013189b;
        case 11:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318a0;
        case 12:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318a5;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318ae;
        case 14:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318b1;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318bc;
        case 16:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_101318bf;
        case 17:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_101318cc;
        case 18:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_101318d2;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318dd;
        case 20:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_101318e0;
        case 21:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            zf = in_zf;
            goto E_101318e6;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318f1;
        case 23:
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_101318f4;
        case 24:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131901;
        case 25:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131907;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131912;
        case 27:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131915;
        case 28:
            eax = (*out_eax);
            self = ((struct o_10131840_1 *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            goto E_1013191b;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            goto E_10131926;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_10131926;
    }
E_1013184f:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_10131856;
        case 1:
            goto L_10131889;
        case 3:
            goto L_101318bf;
        case 2:
            goto L_101318f4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10131856:;
E_10131856:;
    if (((int32_t)(((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u)) >= 0)
    {
        eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        edx = ((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u;
        zf = (((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u) == 0u;
    }
    else
    {
        eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        edx = ((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u;
    E_10131868:;
        zf = ((((uint32_t)edx - 1u) | 0xfffffffcu) + 1u) == 0u;
        edx = (((uint32_t)edx - 1u) | 0xfffffffcu) + 1u;
    }
E_1013186d:;
    if (zf)
    {
        goto L_1013187b;
    }
E_1013186f:;
    *out_eax = (uint32_t)eax + 1u;
    t8 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax + 1u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t8;
E_10131878:;
    return eax;
L_1013187b:;
E_1013187b:;
    *out_eax = (uint32_t)eax - 3u;
    t9 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax - 3u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t9;
E_10131886:;
    return eax;
L_10131889:;
E_10131889:;
    if (((int32_t)(((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u)) >= 0)
    {
        eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        edx = ((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u;
    }
    else
    {
        eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        edx = ((uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76)))) & 0x80000003u;
    E_1013189b:;
        edx = (((uint32_t)edx - 1u) | 0xfffffffcu) + 1u;
    }
E_101318a0:;
    if (edx == 1u)
    {
        goto L_101318b1;
    }
E_101318a5:;
    *out_eax = (uint32_t)eax - 1u;
    t6 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax - 1u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t6;
E_101318ae:;
    return eax;
L_101318b1:;
E_101318b1:;
    *out_eax = (uint32_t)eax + 3u;
    t7 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax + 3u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t7;
E_101318bc:;
    return eax;
L_101318bf:;
E_101318bf:;
    if (((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76))) < 1)
    {
        eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        goto L_101318e0;
    }
    eax = ((uint32_t)self->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
E_101318cc:;
    if (((int16_t)eax) > 4)
    {
        goto L_101318e6;
    }
E_101318d2:;
    *out_eax = (uint32_t)eax + 0xcu;
    t4 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax + 0xcu, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t4;
E_101318dd:;
    return eax;
L_101318e0:;
E_101318e0:;
    if (((int16_t)eax) <= 4)
    {
        goto L_10131926;
    }
L_101318e6:;
E_101318e6:;
    *out_eax = (uint32_t)eax - 4u;
    t5 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax - 4u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t5;
E_101318f1:;
    return eax;
L_101318f4:;
E_101318f4:;
    if (((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 76))) < 13)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
        edx = self->a_0[0].f_8;
        goto L_10131915;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | (*(uint16_t *)(self->a_0[0].f_8 + 76));
    edx = self->a_0[0].f_8;
E_10131901:;
    if (((int16_t)eax) > 16)
    {
        goto L_10131915;
    }
E_10131907:;
    *out_eax = (uint32_t)eax - 0xcu;
    t2 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax - 0xcu, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    eax = t2;
E_10131912:;
    return eax;
L_10131915:;
E_10131915:;
    if (((int16_t)eax) <= 12)
    {
    E_1013191b:;
        *out_eax = (uint32_t)eax + 4u;
        t3 = (XI_AT(-12) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, (uint32_t)eax + 4u, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx));
        eax = t3;
    }
L_10131926:;
E_10131926:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_do_moveCursor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_do_moveCursor(((a0) == 0x1013184fu ? 1u : (a0) == 0x10131856u ? 2u : (a0) == 0x10131868u ? 3u : (a0) == 0x1013186du ? 4u : (a0) == 0x1013186fu ? 5u : (a0) == 0x10131878u ? 6u : (a0) == 0x1013187bu ? 7u : (a0) == 0x10131886u ? 8u : (a0) == 0x10131889u ? 9u : (a0) == 0x1013189bu ? 10u : (a0) == 0x101318a0u ? 11u : (a0) == 0x101318a5u ? 12u : (a0) == 0x101318aeu ? 13u : (a0) == 0x101318b1u ? 14u : (a0) == 0x101318bcu ? 15u : (a0) == 0x101318bfu ? 16u : (a0) == 0x101318ccu ? 17u : (a0) == 0x101318d2u ? 18u : (a0) == 0x101318ddu ? 19u : (a0) == 0x101318e0u ? 20u : (a0) == 0x101318e6u ? 21u : (a0) == 0x101318f1u ? 22u : (a0) == 0x101318f4u ? 23u : (a0) == 0x10131901u ? 24u : (a0) == 0x10131907u ? 25u : (a0) == 0x10131912u ? 26u : (a0) == 0x10131915u ? 27u : (a0) == 0x1013191bu ? 28u : (a0) == 0x10131926u ? 29u : 0u), (struct o_10131840_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
