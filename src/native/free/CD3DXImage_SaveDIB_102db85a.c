/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102db85a */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_SaveDIB_102db85a.h"

uintptr_t CD3DXImage_SaveDIB(uint32_t pnx_entry, struct o_102db85a_1 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_102db85a_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1208)))
#define l_4b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1204)))
#define l_4b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1200)))
#define l_4ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1196)))
#define l_4a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1192)))
#define l_4a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1188)))
#define l_4a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1184)))
#define l_49c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1180)))
#define l_498 (*(struct o_n22675 *)(uintptr_t)(xi_my + (-1176)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint16_t *)(uintptr_t)(xi_my + (-140)))
#define l_8a (*(uint16_t *)(uintptr_t)(xi_my + (-138)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_2c (*(struct o_102db85a_v176 *)(uintptr_t)(xi_my + (-44)))
#define l_14 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22192 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_4b8;
    struct o_10005a40_v6732 l_4b4;
    struct o_10005a40_v6732 l_4b0;
    struct o_10005a40_v6732 l_4ac;
    struct o_100013c0_t3 l_4a8;
    struct o_10005a40_v6732 l_4a4;
    struct o_10005a40_v6732 l_4a0;
    struct o_10005a40_v6732 l_49c;
    struct o_n22675 l_498;
    uint32_t l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    uint16_t l_8c;
    uint16_t l_8a;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_102db85a_v176 l_2c;
    struct o_100669d0_v1636 l_14;
    struct o_n22192 l_10;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_49c;
    uintptr_t loc_4a0;
    uintptr_t loc_4a4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8c4;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8cd;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8d2;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8d7;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8e1;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db8fa;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db925;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db92a;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db953;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db990;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db994;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db9ad;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db9f6;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102db9f8;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102dba08;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            loc_14 = l_14.f_0_4;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            loc_8 = ((struct o_n22817 *)&l_10.p_8)->f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102dba74;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4a4.f_0;
            in_esi = l_4a0.f_0;
            in_ebx = l_49c.f_0;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            loc_14 = l_14.f_0_4;
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            loc_8 = ((struct o_n22817 *)&l_10.p_8)->f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_49c.f_0;
            *out_edi = l_4a4.f_0;
            *out_esi = l_4a0.f_0;
            goto E_102dba8a;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbaa6;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbabb;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            goto E_102dbae0;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbafb;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbb12;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            goto E_102dbb1a;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            goto E_102dbb1e;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            goto E_102dbb32;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_4a4 = l_4a4.f_0;
            loc_4a0 = l_4a0.f_0;
            loc_49c = l_49c.f_0;
            loc_1c = *((uint32_t *)&l_2c.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
            loc_4 = l_4.f_0;
            goto E_102dbb34;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_10.f_0 = (uint8_t)0u;
    *((uint8_t *)&l_10.p_1) = (uint8_t)0u;
    *((uint8_t *)&l_10.p_2) = (uint8_t)0u;
    *((uint8_t *)&l_10.p_3) = (uint8_t)0u;
    ((struct o_n22817 *)&l_10.p_8)->a_0_1[0] = (uint8_t)0u;
    *((uint8_t *)&l_10.p_b) = (uint8_t)((*((uint8_t *)&l_10.p_b)) | 0xffu);
    ((uint8_t *)&l_2c.p_14)[0] = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 3)) = (uint8_t)((*((uint8_t *)((unsigned char *)&l_14.f_0_4 + 3))) | 0xffu);
    l_49c.f_0 = in_ebx;
    l_4a0.f_0 = in_esi;
    l_4a4.f_0 = in_edi;
    l_4a8.f_0 = 0x1bu;
    edi = (uintptr_t)(&l_98);
    eax = 0u;
    ecx = 0x1bu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = self->f_0;
    *((uint8_t *)&l_10.p_9) = (uint8_t)0x55u;
    *((uint8_t *)&l_10.p_a) = (uint8_t)0xaau;
    *((uint8_t *)&l_2c.p_15) = (uint8_t)0x24u;
    *((uint8_t *)&l_2c.p_16) = (uint8_t)0x49u;
    *((uint8_t *)&l_2c.p_17) = (uint8_t)0x6du;
    l_14.f_0_1 = (uint8_t)0x92u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)0xb6u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint8_t)0xdbu;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0u;
    if (t1 == 0x14u)
    {
        goto L_102db9f8;
    }
    eax = t1;
E_102db8c4:;
    if (eax == 0x1bu)
    {
        goto L_102db994;
    }
E_102db8cd:;
    if (eax == 0x29u)
    {
        goto L_102db92a;
    }
E_102db8d2:;
    if (eax == 0x32u)
    {
        goto L_102db8e1;
    }
E_102db8d7:;
    eax = 0x80004005u;
    loc_4 = in_ebp;
    loc_49c = in_ebx;
    loc_4a0 = in_esi;
    loc_4a4 = in_edi;
L_102dbb34:;
E_102dbb34:;
    *out_ebx = loc_49c;
    *out_esi = loc_4a0;
    *out_edi = loc_4a4;
    *out_ebp = loc_4;
    return eax;
L_102db8e1:;
E_102db8e1:;
    l_98 = 0x28u;
    l_88.f_0 = 0u;
    l_8a = (uint16_t)8u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0x400u;
    ecx = 0u;
L_102db8fa:;
E_102db8fa:;
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_3)->a_0[(int32_t)((uint32_t)ecx)].f_0 = (uint8_t)0u;
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ecx)].f_0 = (uint8_t)((uint8_t)ecx);
    ((struct o_n22818 *)&l_498.a_0[0].p_1)->a_0[(int32_t)((uint32_t)ecx)].f_0 = (uint8_t)((uint8_t)ecx);
    l_498.a_0[(int32_t)((uint32_t)ecx)].f_0 = (uint8_t)((uint8_t)ecx);
    if (((uint32_t)ecx + 1u) < 0x100u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102db8fa;
    }
E_102db925:;
    loc_c = 0x400u;
L_102dba08:;
E_102dba08:;
    l_80.f_0 = 0xb12u;
    l_7c.f_0 = 0xb12u;
    t7 = self->f_c;
    l_94.f_0 = t7;
    t8 = self->f_10;
    l_90.f_0 = t8;
    t9 = (uint32_t)t7 * (l_8a >> 3u);
    ((struct o_n22817 *)&l_10.p_8)->f_0_4 = t9;
    t10 = (t9 + 3u) & 0xfffffffcu;
    l_14.f_0_4 = t10;
    t11 = l_8a;
    edi = (uintptr_t)(&l_2c);
    eax = 0u;
    ((struct o_102db85a_v176 *)edi)->f_0_4 = (uint32_t)eax;
    ((struct o_102db85a_v176 *)edi)->f_0_4 = (uint32_t)eax;
    ((struct o_102db85a_v176 *)edi)->f_0_4 = (uint32_t)eax;
    *((uint32_t *)&l_2c.p_10) = (uint32_t)(t11 >> 3u);
    ((struct o_102db85a_v176 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    t12 = ((loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x39u) & 0xfffffffcu;
    ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_4 + 2))->f_0 = t12;
    l_8c = (uint16_t)1u;
    l_2c.f_0_2 = (uint16_t)0x4d42u;
    *((uint32_t *)&l_2c.p_a) = (uint32_t)(loc_c + 0x36u);
    if (arg2 == 0)
    {
        ecx = (loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x36u;
        esi = (((loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x39u) & 0xfffffffcu) - ((loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x36u);
        loc_8 = t9;
        loc_14 = t10;
        loc_1c = t11 >> 3u;
    }
    else
    {
        ecx = (loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x36u;
        esi = (((loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x39u) & 0xfffffffcu) - ((loc_c + ((uint32_t)t8 * ((t9 + 3u) & 0xfffffffcu))) + 0x36u);
        loc_8 = t9;
        loc_14 = t10;
        loc_1c = t11 >> 3u;
    E_102dba74:;
        l_4a8.f_0 = 0u;
        l_4ac.f_0 = (uintptr_t)(&arg_at_8);
        l_4b0.f_0 = 0xeu;
        l_4b4.f_0 = (uintptr_t)(&l_2c);
        l_4b8.f_0 = arg1;
        *out_ecx = ecx;
        XI_CALL_AT(-1188, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_2c), (uintptr_t)0xeu, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
        t13 = (*out_ecx);
        ecx = t13;
        loc_c = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
        loc_8 = ((struct o_n22817 *)&l_10.p_8)->f_0_4;
        loc_14 = l_14.f_0_4;
        loc_1c = *((uint32_t *)&l_2c.p_10);
    }
E_102dba8a:;
    l_4a8.f_0 = 0u;
    l_4ac.f_0 = (uintptr_t)(&arg_at_8);
    l_4b0.f_0 = 0x28u;
    l_4b4.f_0 = (uintptr_t)(&l_98);
    l_4b8.f_0 = arg1;
    *out_ecx = ecx;
    *out_edx = 0u;
    t14 = g_10329240;
    XI_CALL_AT(-1188, (uintptr_t)t14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_98), (uintptr_t)0x28u, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((struct o_100013c0_t3 *)&l_10.p_4)->f_0 != 0u)
    {
        ecx = t15;
        edx = t16;
        edi = t14;
    E_102dbaa6:;
        l_4a8.f_0 = 0u;
        l_4ac.f_0 = (uintptr_t)(&arg_at_8);
        t17 = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
        l_4b0.f_0 = t17;
        l_4b4.f_0 = (uintptr_t)(&l_498);
        l_4b8.f_0 = arg1;
        XI_CALL_AT(-1188, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_498), (uintptr_t)t17, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
    }
E_102dbabb:;
    t18 = ((uint32_t)self->f_4 + ((uint32_t)self->f_18 * (*((uint32_t *)&l_2c.p_10)))) + ((uint32_t)self->f_1c * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))));
    t19 = *((uint32_t *)&l_2c.p_10);
    *((uint32_t *)&l_2c.p_10) = t18;
    if (((((uint32_t)self->f_4 + ((uint32_t)self->f_18 * t19)) + ((uint32_t)self->f_1c * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))))) + (((uint32_t)self->f_10 - 1u) * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))))) < (((uint32_t)self->f_4 + ((uint32_t)self->f_18 * t19)) + ((uint32_t)self->f_1c * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))))))
    {
        ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
        edx = (uint32_t)self->f_18 * t19;
        goto L_102dbb1a;
    }
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    edx = (uint32_t)self->f_18 * t19;
    edi = (((uint32_t)self->f_4 + ((uint32_t)self->f_18 * t19)) + ((uint32_t)self->f_1c * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))))) + (((uint32_t)self->f_10 - 1u) * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))));
    loc_1c = t18;
L_102dbae0:;
E_102dbae0:;
    l_4a8.f_0 = 0u;
    l_4ac.f_0 = (uintptr_t)(&arg_at_8);
    t20 = ((struct o_n22817 *)&l_10.p_8)->f_0_4;
    l_4b0.f_0 = t20;
    l_4b4.f_0 = edi;
    l_4b8.f_0 = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-1188, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)edi, (uintptr_t)t20, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((struct o_n22817 *)&l_10.p_8)->f_0_4 >= (uint32_t)l_14.f_0_4)
    {
        ecx = t21;
        edx = t22;
    }
    else
    {
        eax = l_14.f_0_4;
        edx = t22;
    E_102dbafb:;
        l_4a8.f_0 = 0u;
        l_4ac.f_0 = (uintptr_t)(&arg_at_8);
        t23 = (uint32_t)eax - ((struct o_n22817 *)&l_10.p_8)->f_0_4;
        l_4b0.f_0 = t23;
        l_4b4.f_0 = (uintptr_t)(&l_10);
        l_4b8.f_0 = arg1;
        *out_ecx = (uintptr_t)(&arg_at_8);
        *out_edx = edx;
        XI_CALL_AT(-1188, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_10), (uintptr_t)t23, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
E_102dbb12:;
    if (((uint32_t)edi - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)))) >= (*((uint32_t *)&l_2c.p_10)))
    {
        edi = (uint32_t)edi - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
        loc_1c = *((uint32_t *)&l_2c.p_10);
        goto L_102dbae0;
    }
L_102dbb1a:;
E_102dbb1a:;
    if (esi != 0)
    {
    E_102dbb1e:;
        l_4a8.f_0 = 0u;
        l_4ac.f_0 = (uintptr_t)(&arg_at_8);
        l_4b0.f_0 = esi;
        l_4b4.f_0 = (uintptr_t)(&l_10);
        l_4b8.f_0 = arg1;
        XI_CALL_AT(-1188, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_10), (uintptr_t)esi, (uintptr_t)(&arg_at_8), (uintptr_t)0u);
    }
E_102dbb32:;
    eax = 0u;
    loc_4 = l_4.f_0;
    loc_49c = l_49c.f_0;
    loc_4a0 = l_4a0.f_0;
    loc_4a4 = l_4a4.f_0;
    goto L_102dbb34;
L_102db92a:;
E_102db92a:;
    t2 = self->f_8;
    l_98 = 0x28u;
    l_88.f_0 = 0u;
    l_8a = (uint16_t)8u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0x400u;
    ecx = (uint32_t)(t2 - (uintptr_t)(((struct o_n22818 *)&l_498.a_0[0].p_1)));
    esi = (uint32_t)t2 + 2u;
    edi = 0u;
L_102db953:;
E_102db953:;
    t3 = *(uint8_t *)((unsigned char *)&l_498 + 1 + ((int32_t)((uint32_t)ecx + ((uint32_t)edi * 4u))));
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_2)->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint8_t)((uint8_t)t3);
    t4 = ((uint8_t *)esi)[-1];
    ((struct o_n22818 *)&l_498.a_0[0].p_1)->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint8_t)((uint8_t)t4);
    t5 = *((uint8_t *)esi);
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_3)->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint8_t)0u;
    l_498.a_0[(int32_t)((uint32_t)edi)].f_0 = (uint8_t)((uint8_t)t5);
    if (((uint32_t)edi + 1u) < 0x100u)
    {
        esi = (uintptr_t)(((uint8_t *)esi) + (4));
        edi = (uint32_t)edi + 1u;
        goto L_102db953;
    }
E_102db990:;
    loc_c = 0x400u;
    goto L_102dba08;
L_102db994:;
E_102db994:;
    l_98 = 0x28u;
    l_88.f_0 = 0u;
    l_8a = (uint16_t)8u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0x400u;
    esi = 0u;
L_102db9ad:;
E_102db9ad:;
    t6 = ((uint8_t *)&l_2c.p_14)[(int32_t)((uint32_t)esi >> 5u)];
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_3)->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)0u;
    ((struct o_10023290_v25 *)&l_498.a_0[0].p_2)->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)t6);
    ((struct o_n22818 *)&l_498.a_0[0].p_1)->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t *)&l_2c.p_14)[(int32_t)(((uint32_t)esi >> 2u) & 7u)];
    l_498.a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((struct o_n22817 *)&l_10.p_8)->a_0_1[(int32_t)((uint32_t)esi & 3u)];
    if (((uint32_t)esi + 1u) < 0x100u)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102db9ad;
    }
E_102db9f6:;
    loc_c = 0x400u;
    goto L_102dba08;
L_102db9f8:;
E_102db9f8:;
    l_98 = 0x28u;
    l_88.f_0 = 0u;
    l_8a = (uint16_t)0x18u;
    loc_c = 0u;
    goto L_102dba08;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_2c
#undef l_4
#undef l_498
#undef l_49c
#undef l_4a0
#undef l_4a4
#undef l_4a8
#undef l_4ac
#undef l_4b0
#undef l_4b4
#undef l_4b8
#undef l_7c
#undef l_80
#undef l_88
#undef l_8a
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_SaveDIB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) CD3DXImage_SaveDIB(((a0) == 0x102db8c4u ? 1u : (a0) == 0x102db8cdu ? 2u : (a0) == 0x102db8d2u ? 3u : (a0) == 0x102db8d7u ? 4u : (a0) == 0x102db8e1u ? 5u : (a0) == 0x102db8fau ? 6u : (a0) == 0x102db925u ? 7u : (a0) == 0x102db92au ? 8u : (a0) == 0x102db953u ? 9u : (a0) == 0x102db990u ? 10u : (a0) == 0x102db994u ? 11u : (a0) == 0x102db9adu ? 12u : (a0) == 0x102db9f6u ? 13u : (a0) == 0x102db9f8u ? 14u : (a0) == 0x102dba08u ? 15u : (a0) == 0x102dba74u ? 16u : (a0) == 0x102dba8au ? 17u : (a0) == 0x102dbaa6u ? 18u : (a0) == 0x102dbabbu ? 19u : (a0) == 0x102dbae0u ? 20u : (a0) == 0x102dbafbu ? 21u : (a0) == 0x102dbb12u ? 22u : (a0) == 0x102dbb1au ? 23u : (a0) == 0x102dbb1eu ? 24u : (a0) == 0x102dbb32u ? 25u : (a0) == 0x102dbb34u ? 26u : 0u), (struct o_102db85a_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102db85a_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
