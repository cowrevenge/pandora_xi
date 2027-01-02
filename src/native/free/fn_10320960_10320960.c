/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320960 */
#define XI_TYPED
#include "fn_10320960_10320960.h"

uint32_t fn_10320960(uint32_t pnx_entry, uintptr_t arg1, struct o_100df7c0_4 *arg2, uintptr_t in_cf, uintptr_t in_eax, struct o_10001520_v178 *in_ecx, uintptr_t machine_eax, uintptr_t *out_edx)
{
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_10320970;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_10320976;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_1032097a;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_1032097f;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_10320983;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_1032098b;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_1032098f;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_10320994;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_1032099e;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209a0;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209a4;
        case 12:
            in_eax = machine_eax;
            cf = in_cf;
            goto E_103209ac;
        case 13:
            in_eax = machine_eax;
            cf = in_cf;
            goto E_103209b4;
        case 14:
            eax = machine_eax;
            cf = in_cf;
            goto E_103209bb;
        case 15:
            eax = machine_eax;
            cf = in_cf;
            goto E_103209c0;
        case 16:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209c8;
        case 17:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209d2;
        case 18:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209d6;
        case 19:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209db;
        case 20:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            cf = in_cf;
            goto E_103209df;
        default:
            break;
    }
    if (((uint32_t)arg1 & 3u) != 0u)
    {
        goto L_103209ac;
    }
    ecx = (uintptr_t)arg2;
    edx = arg1;
L_10320970:;
E_10320970:;
    if (((uint8_t)(*((uintptr_t *)edx))) != (*((uint8_t *)ecx)))
    {
        eax = *((uintptr_t *)edx);
        cf = ((uint8_t)(*((uintptr_t *)edx))) < (*((uint8_t *)ecx));
        goto L_103209a4;
    }
    eax = *((uintptr_t *)edx);
E_10320976:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_103209a0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)eax);
E_1032097a:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != ((struct o_1005e290_0 *)ecx)->f_1)
    {
        cf = ((uint8_t)((uint32_t)eax >> 8u)) < ((struct o_1005e290_0 *)ecx)->f_1;
        goto L_103209a4;
    }
E_1032097f:;
    if (((uint8_t)((uint32_t)eax >> 8u)) == 0u)
    {
        goto L_103209a0;
    }
    eax = ((uint32_t)eax & 0xffff00ffu) | (((uint32_t)((uint8_t)((uint32_t)eax >> 8u))) << 8u);
E_10320983:;
    if (((uint8_t)((uint32_t)eax >> 0x10u)) != ((struct o_1003ebf0_v275 *)ecx)->f_2)
    {
        cf = ((uint8_t)((uint32_t)eax >> 0x10u)) < ((struct o_1003ebf0_v275 *)ecx)->f_2;
        eax = (uint32_t)eax >> 0x10u;
        goto L_103209a4;
    }
    eax = (uint32_t)eax >> 0x10u;
E_1032098b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_103209a0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)eax);
E_1032098f:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != ((struct o_1003e660_0 *)ecx)->f_3)
    {
        cf = ((uint8_t)((uint32_t)eax >> 8u)) < ((struct o_1003e660_0 *)ecx)->f_3;
        goto L_103209a4;
    }
E_10320994:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != 0u)
    {
        ecx = (uint32_t)ecx + 4u;
        edx = (uint32_t)edx + 4u;
        goto L_10320970;
    }
    edx = (uint32_t)edx + 4u;
E_1032099e:;
L_103209a0:;
E_103209a0:;
    *out_edx = edx;
    return 0u;
L_103209a4:;
E_103209a4:;
    *out_edx = edx;
    return ((-(uint32_t)cf) << 1u) + 1u;
L_103209ac:;
E_103209ac:;
    if (!((uint32_t)arg1 & 1u))
    {
        eax = in_eax;
        ecx = (uintptr_t)arg2;
        edx = arg1;
        goto L_103209c8;
    }
E_103209b4:;
    if (((struct o_10126bc0_3 *)arg1)->f_0_1 != arg2->f_0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10126bc0_3 *)arg1)->f_0_1;
        edx = arg1 + 1u;
        cf = ((struct o_10126bc0_3 *)arg1)->f_0_1 < arg2->f_0;
        goto L_103209a4;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10126bc0_3 *)arg1)->f_0_1;
E_103209bb:;
    if (((uint8_t)eax) == 0u)
    {
        edx = arg1 + 1u;
        goto L_103209a0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)eax);
E_103209c0:;
    if (((uint32_t)(arg1 + 1u) & 2u) == 0u)
    {
        ecx = (uintptr_t)(&arg2->p_1);
        edx = arg1 + 1u;
        goto L_10320970;
    }
    ecx = (uintptr_t)(&arg2->p_1);
    edx = arg1 + 1u;
L_103209c8:;
E_103209c8:;
    if (((uint8_t)((struct o_10320960_v133 *)edx)->f_0_2) != (*((uint8_t *)ecx)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10320960_v133 *)edx)->f_0_2;
        cf = ((uint8_t)((struct o_10320960_v133 *)edx)->f_0_2) < (*((uint8_t *)ecx));
        edx = (uintptr_t)(((unsigned char *)((struct o_10320960_v133 *)edx) + 2));
        goto L_103209a4;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10320960_v133 *)edx)->f_0_2;
    edx = (uintptr_t)(((unsigned char *)((struct o_10320960_v133 *)edx) + 2));
E_103209d2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_103209a0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)eax);
E_103209d6:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != ((struct o_1005e290_0 *)ecx)->f_1)
    {
        cf = ((uint8_t)((uint32_t)eax >> 8u)) < ((struct o_1005e290_0 *)ecx)->f_1;
        goto L_103209a4;
    }
E_103209db:;
    if (((uint8_t)((uint32_t)eax >> 8u)) == 0u)
    {
        goto L_103209a0;
    }
E_103209df:;
    ecx = (uint32_t)ecx + 2u;
    goto L_10320970;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10320960(a0, a1, a2, a3, a4, a5, a6, a7) fn_10320960(((a0) == 0x10320970u ? 1u : (a0) == 0x10320976u ? 2u : (a0) == 0x1032097au ? 3u : (a0) == 0x1032097fu ? 4u : (a0) == 0x10320983u ? 5u : (a0) == 0x1032098bu ? 6u : (a0) == 0x1032098fu ? 7u : (a0) == 0x10320994u ? 8u : (a0) == 0x1032099eu ? 9u : (a0) == 0x103209a0u ? 10u : (a0) == 0x103209a4u ? 11u : (a0) == 0x103209acu ? 12u : (a0) == 0x103209b4u ? 13u : (a0) == 0x103209bbu ? 14u : (a0) == 0x103209c0u ? 15u : (a0) == 0x103209c8u ? 16u : (a0) == 0x103209d2u ? 17u : (a0) == 0x103209d6u ? 18u : (a0) == 0x103209dbu ? 19u : (a0) == 0x103209dfu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100df7c0_4 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
