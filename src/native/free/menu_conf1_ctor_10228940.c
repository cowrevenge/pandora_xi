/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228940 */
#define XI_TYPED
#include "menu_conf1_ctor_10228940.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "cig_dat_filename_10228b10.h"

uintptr_t menu_conf1_ctor(void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10228940_v7 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10144d60_t3 *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    struct x_menu_conf1 *t19;
    uint32_t t2;
    uint32_t t20;
    struct x_menu_conf1 *t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10144d60_t3 *t7;
    uint32_t t8;
    uint32_t t9;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10228940_v7 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        g_106671c0 = 0;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        esi = (uintptr_t)t1;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t4 = ((XI_AT(-12) KaListBox_ctor((struct o_102217c0_0 *)((struct o_10228940_v7 *)esi), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ((struct o_10228940_v7 *)esi)->f_0 = (struct o_100013c0_t3 *)c_1033c328;
        g_106671c0 = (struct o_100108b0_v517 *)((struct o_10228940_v7 *)esi);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_10144d60_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        g_106671c4 = 0;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        esi = (uintptr_t)t7;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t10 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
        ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
        ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_1033c2e0;
        g_106671c4 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t13 = ((struct o_10144d60_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        eax = (uintptr_t)t13;
        ecx = t14;
        edx = t15;
        g_106671c8 = 0;
    }
    else
    {
        eax = (uintptr_t)t13;
        edx = t15;
        esi = (uintptr_t)t13;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t16 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10144d60_t3 *)esi)->p_4));
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
        ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
        ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_1033c298;
        g_106671c8 = (struct o_101450c0_v17 *)((struct o_10144d60_t3 *)esi);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t19 = ((struct x_menu_conf1 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(1u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        edx = t20;
        goto L_102289fe;
    }
    eax = (uintptr_t)t19;
    edx = t20;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = (uint32_t)edx;
    t21 = ((struct x_menu_conf1 *)(XI_AT(-12) cig_dat_filename((uint8_t *)((struct x_menu_conf1 *)eax), (uint32_t)(*out_edx), out_edx)));
    t22 = (uint32_t)(*out_edx);
    g_106671cc = t21;
    *out_edx = t22;
    return (uintptr_t)t21;
L_102289fe:;
    g_106671cc = 0;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf1_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_conf1_ctor((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
