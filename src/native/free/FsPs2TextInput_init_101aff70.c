/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aff70 */
#define XI_TYPED
#include "FsPs2TextInput_init_101aff70.h"
#include "FsTextInput_init_101b5210.h"

void FsPs2TextInput_init(uint32_t pnx_entry, struct o_101aff70_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101aff70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100e2860_t3 l_3c;
    struct o_n21801 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_101affd1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101affe5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101afff2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101afffd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101b0008;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101b0012;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101b001c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101b002c;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0 = 0x7d0u;
    ((struct o_100013c0_t3 *)&l_20.p_18)->f_0 = 0x7d0u;
    l_48.f_0 = in_edi;
    self->f_f123 = (uint8_t)0u;
    self->f_f121 = (uint8_t)0u;
    self->f_f2f4 = (uint8_t)0u;
    l_3c.f_0 = 0x20u;
    ((struct o_100013c0_t3 *)&l_3c.p_4)->f_0 = 0xfffffda8u;
    ((struct o_100013c0_t3 *)&l_3c.p_8)->f_0 = 0xfffffda8u;
    l_20.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_20.f_4)->f_0 = 0x40u;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 0xffffff9cu;
    ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = 0xfffffda8u;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 0xfffffda8u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        ((XI_AT(-76) FsTextInput_init((struct o_101b5210_0 *)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
E_101affd1:;
    self->f_f120 = (uint8_t)0u;
    t2 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_4c.f_0 = t2;
    *out_eax = g_103d3c64;
    *out_ecx = t2;
    t3 = g_103d3c64;
    t4 = XI_CALL_AT(-72, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_101affe5:;
    l_4c.f_0 = (uintptr_t)(&l_3c);
    l_50.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_3c);
    XI_CALL_AT(-72, (uintptr_t)c_102bc864, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_3c));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    edi = eax;
E_101afff2:;
    l_4c.f_0 = (uintptr_t)(&l_20);
    l_50.f_0 = edi;
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = XI_CALL_AT(-72, (uintptr_t)c_102bc85e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&l_20));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_101afffd:;
    l_4c.f_0 = 0u;
    l_50.f_0 = 4u;
    l_54.f_0 = 0x15u;
    l_58.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = XI_CALL_AT(-72, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)4u, (uintptr_t)0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101b0008:;
    l_4c.f_0 = 0u;
    l_50.f_0 = 0u;
    l_54.f_0 = 0x17u;
    l_58.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = XI_CALL_AT(-72, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x17u, (uintptr_t)0u, (uintptr_t)0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101b0012:;
    l_4c.f_0 = 0u;
    l_50.f_0 = 0u;
    l_54.f_0 = 0x16u;
    l_58.f_0 = edi;
    *out_eax = eax;
    t17 = XI_CALL_AT(-72, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)0u, (uintptr_t)0u);
    eax = t17;
E_101b001c:;
    l_4c.f_0 = edi;
    t18 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_50.f_0 = t18;
    XI_CALL_AT(-72, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t18, (uintptr_t)edi);
E_101b002c:;
    self->f_f128 = 0u;
    *out_ebx = l_40.f_0;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return;
}

#undef l_20
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) FsPs2TextInput_init(((a0) == 0x101affd1u ? 1u : (a0) == 0x101affe5u ? 2u : (a0) == 0x101afff2u ? 3u : (a0) == 0x101afffdu ? 4u : (a0) == 0x101b0008u ? 5u : (a0) == 0x101b0012u ? 6u : (a0) == 0x101b001cu ? 7u : (a0) == 0x101b002cu ? 8u : 0u), (struct o_101aff70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101aff70_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
