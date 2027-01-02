/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b080 */
#define XI_TYPED
#include "KaMenuMagicInit_1022b080.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMagicData_ctor_1022bfb0.h"
#include "KaMagicIndex_ctor_1022bd50.h"
#include "KaMenuMagicSel_ctor_1022c350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_miss00_fn_1022b260_1022b260.h"

void KaMenuMagicInit(void *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1022b080_v7 *esi;
    struct o_1022b080_v7 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_1022b080_v59 *t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1022b080_v59 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1022b080_v87 *t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_1022b080_v87 *t22;
    uint32_t t23;
    uint32_t t24;
    struct o_10222960_v77 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10222960_v77 *t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_1022b080_v7 *t7;
    uint32_t t8;
    uint32_t t9;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1022b080_v7 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        g_10667a68 = 0;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t4 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&esi->p_4));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        esi->f_e = (uint16_t)0xffffu;
        esi->f_8 = 0;
        esi->f_c = (uint8_t)1u;
        esi->f_0 = (struct o_100013c0_t3 *)c_1033c4c8;
        g_10667a68 = (struct o_101e42b0_v65 *)esi;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t7 = ((struct o_1022b080_v7 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        g_10667a6c = 0;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        esi = t7;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t10 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&esi->p_4));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        esi->f_e = (uint16_t)0xffffu;
        esi->f_8 = 0;
        esi->f_c = (uint8_t)1u;
        esi->f_0 = (struct o_100013c0_t3 *)c_1033c4c8;
        g_10667a6c = (struct o_101e42b0_v65 *)esi;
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
        t13 = ((struct o_1022b080_v59 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xc4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        eax = (uintptr_t)t13;
        ecx = t14;
        edx = t15;
        g_10667a70 = 0u;
    }
    else
    {
        eax = (uintptr_t)t13;
        edx = t15;
        *out_eax = (uintptr_t)((struct o_1022b080_v59 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t16 = ((XI_AT(-12) KaMenuMagicSel_ctor((struct o_1022c350_0 *)((struct o_1022b080_v59 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1022b080_v59 *)pnx_callee_eax));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        g_10667a70 = (uintptr_t)t16;
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t19 = ((struct o_1022b080_v87 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x884u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
        g_10667a7c = 0;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t21;
        *out_eax = (uintptr_t)((struct o_1022b080_v87 *)eax);
        *out_edx = (uint32_t)edx;
        t22 = ((struct o_1022b080_v87 *)(XI_AT(-12) KaMagicData_ctor((struct o_1022bfb0_0 *)((struct o_1022b080_v87 *)eax), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx)));
        t23 = (uint32_t)(*out_ecx);
        t24 = (uint32_t)(*out_edx);
        g_10667a7c = (struct o_101dfe30_t3 *)t22;
        eax = (uintptr_t)t22;
        ecx = t23;
        edx = t24;
    }
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t25 = ((struct o_10222960_v77 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0)
    {
        eax = (uintptr_t)t25;
        ecx = t26;
        edx = t27;
        goto L_1022b161;
    }
    eax = (uintptr_t)t25;
    edx = t27;
    *out_eax = (uintptr_t)((struct o_10222960_v77 *)eax);
    *out_edx = edx;
    t28 = ((struct o_10222960_v77 *)(XI_AT(-12) KaMagicIndex_ctor((struct o_102238e0_0 *)((struct o_10222960_v77 *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    g_10667a80 = (struct o_10222ad0_v44 *)t28;
    *out_edx = t30;
    {
        *out_eax = menu_miss00_fn_1022b260();
        return;
    }
L_1022b161:;
    g_10667a80 = 0;
    *out_edx = edx;
    {
        *out_eax = menu_miss00_fn_1022b260();
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicInit(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaMenuMagicInit((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
