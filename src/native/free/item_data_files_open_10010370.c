/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010370 */
#define XI_TYPED
#include "item_data_files_open_10010370.h"
#include "zone_state_set_item_data_ready_10103720.h"

/* not converted yet: FaqHelp_Construct */
#ifdef XI_JUDGE32
#include "FaqHelp_Construct_1021c070.h"
#ifdef XI_STACK
#define FaqHelp_Construct(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FaqHelp_Construct)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define FaqHelp_Construct(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FaqHelp_Construct)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t FaqHelp_Construct(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FaqHelp_Construct(sp, ...) (FaqHelp_Construct)(__VA_ARGS__)
#endif
void item_data_files_open(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)FaqHelp_Construct(-16, g_10666e2c, 0u, (uintptr_t)(&g_103502d4), (uintptr_t)(&g_103502dc), 0u, edx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)g_10666e30, 1u, (uintptr_t)(&g_103502cc), 0u, 0u, edx, out_edx));
    t4 = (*out_edx);
    if (g_10666e34 == 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = (uintptr_t)g_10666e34;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        t5 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v12 *)ecx), 2u, (uintptr_t)(&g_103502c4), 0u, 0u, edx, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_10666e38 != 0)
    {
        ecx = g_10666e38;
        *out_eax = eax;
        *out_edx = edx;
        t7 = ((uint32_t)FaqHelp_Construct(-16, ecx, 3u, (uintptr_t)(&g_103502bc), 0u, 0u, edx, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (g_10666e3c != 0)
    {
        ecx = g_10666e3c;
        *out_eax = eax;
        *out_edx = edx;
        t9 = ((uint32_t)FaqHelp_Construct(-16, ecx, 4u, (uintptr_t)(&g_103502b4), 0u, 0u, edx, out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if (g_10666e40 != 0)
    {
        ecx = g_10666e40;
        *out_eax = eax;
        *out_edx = edx;
        t11 = ((uint32_t)FaqHelp_Construct(-16, ecx, 5u, (uintptr_t)(&g_103502ac), 0u, 0u, edx, out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    if (g_10666e44 != 0)
    {
        ecx = (uintptr_t)g_10666e44;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 6u, (uintptr_t)(&g_103502a4), 0u, 0u, edx, out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if (g_10666e48 != 0)
    {
        ecx = (uintptr_t)g_10666e48;
        *out_eax = eax;
        *out_edx = edx;
        t15 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 7u, (uintptr_t)(&g_1035029c), 0u, 0u, edx, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    if (g_10666e4c != 0)
    {
        ecx = (uintptr_t)g_10666e4c;
        *out_eax = eax;
        *out_edx = edx;
        t17 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 8u, (uintptr_t)(&g_10350294), 0u, 0u, edx, out_edx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if (g_10666e50 != 0)
    {
        ecx = (uintptr_t)g_10666e50;
        *out_eax = eax;
        *out_edx = edx;
        t19 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 0xau, (uintptr_t)(&g_10350288), 0u, 0u, edx, out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    if (g_10666e54 != 0)
    {
        ecx = g_10666e54;
        *out_eax = eax;
        *out_edx = edx;
        t21 = ((uint32_t)FaqHelp_Construct(-16, ecx, 0xbu, (uintptr_t)(&g_1035027c), 0u, 0u, edx, out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    if (g_10666e58 != 0)
    {
        ecx = (uintptr_t)g_10666e58;
        *out_eax = eax;
        *out_edx = edx;
        t23 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 0xcu, (uintptr_t)(&g_10350270), 0u, 0u, edx, out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if (g_10666e5c != 0)
    {
        ecx = (uintptr_t)g_10666e5c;
        *out_eax = eax;
        *out_edx = edx;
        t25 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 0xdu, (uintptr_t)(&g_10350264), 0u, 0u, edx, out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    if (g_10666e60 != 0)
    {
        ecx = g_10666e60;
        *out_eax = eax;
        *out_edx = edx;
        t27 = ((uint32_t)FaqHelp_Construct(-16, ecx, 0xeu, (uintptr_t)(&g_10350258), 0u, 0u, edx, out_edx));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if (g_10666e64 != 0)
    {
        ecx = (uintptr_t)g_10666e64;
        *out_eax = eax;
        *out_edx = edx;
        t29 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 0xfu, (uintptr_t)(&g_1035024c), 0u, 0u, edx, out_edx));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    if (g_10666e68 != 0)
    {
        ecx = (uintptr_t)g_10666e68;
        *out_eax = eax;
        *out_edx = edx;
        t31 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v28 *)ecx), 0x10u, (uintptr_t)(&g_10350240), 0u, 0u, edx, out_edx));
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
    if (g_10666e6c != 0)
    {
        ecx = g_10666e6c;
        *out_eax = eax;
        *out_edx = edx;
        t33 = ((uint32_t)FaqHelp_Construct(-16, ecx, 9u, (uintptr_t)(&g_10350238), 0u, 0u, edx, out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    if (g_10666e70 == 0)
    {
        ecx = (uintptr_t)g_10666e70;
    }
    else
    {
        ecx = (uintptr_t)g_10666e70;
        *out_eax = eax;
        *out_edx = edx;
        t35 = ((uint32_t)FaqHelp_Construct(-16, (uintptr_t)((struct o_10010370_v131 *)ecx), 0x11u, 0u, 0u, 0u, edx, out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    }
    *out_edx = edx;
    zone_state_set_item_data_ready();
    return;
    return;
}

#undef FaqHelp_Construct

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_data_files_open(a0, a1, a2, a3, a4) (XI_SP(a1) item_data_files_open((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
