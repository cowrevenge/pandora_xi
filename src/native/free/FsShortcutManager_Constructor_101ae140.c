/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae140 */
#define XI_TYPED
#include "FsShortcutManager_Constructor_101ae140.h"
#include "FsTextInput_SetName_101ade80.h"
#include "TextInputFiles_ShortcutCtor_101ade00.h"
#include "TextInputFiles_ShortcutSet_101adec0.h"

void FsShortcutManager_Constructor(struct o_101ae140_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    ebx = (uintptr_t)(&param_1->f_4);
    ebp = 0x20u;
L_101ae150:;
    reg_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = (TextInputFiles_ShortcutCtor((struct o_101ade00_0 *)ebx, &pnx_callee_eax, out_ecx, &pnx_callee_esi, reg_ebx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (ebp != 1u)
    {
        ebx = ebx + 0x108u;
        ebp = ebp - 1u;
        goto L_101ae150;
    }
    param_1->f_0 = (uintptr_t)c_10337920;
    *out_eax = eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->f_4), 0x36u, (uintptr_t)c_101ae800, 4u, 4u);
    t3 = 0u;
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_10c), 0x37u, (uintptr_t)c_101ae8e0, 2u, 2u);
    t5 = 0u;
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_d6c), 0x3fu, (uintptr_t)c_101ae820, 4u, 4u);
    t7 = 0u;
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_214), 0x38u, (uintptr_t)c_101ae570, 2u, 2u);
    t9 = 0u;
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_424), 0x3au, (uintptr_t)c_101ae570, 2u, 2u);
    t11 = 0u;
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_52c), 0x3bu, (uintptr_t)c_101ae7b0, 1u, 1u);
    t13 = 0u;
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_634), 0x3cu, (uintptr_t)c_101ae570, 2u, 2u);
    t15 = 0u;
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_73c), 0x82u, (uintptr_t)c_101ae7b0, 3u, 3u);
    t17 = 0u;
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_844), 0x3du, (uintptr_t)c_101ae7d0, 1u, 1u);
    t19 = 0u;
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_94c), 0x7fu, (uintptr_t)c_101ae9b0, 4u, 4u);
    t21 = 0u;
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_a54), 0x80u, (uintptr_t)c_101ae9d0, 4u, 4u);
    t23 = 0u;
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_1084), 0x9fu, (uintptr_t)c_101aea00, 4u, 4u);
    t25 = 0u;
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_b5c), 0x81u, (uintptr_t)c_101ae7b0, 1u, 1u);
    t27 = 0u;
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_31c), 0x39u, (uintptr_t)c_101ae840, 4u, 4u);
    t29 = 0u;
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_c64), 0x3eu, (uintptr_t)c_101ae570, 2u, 2u);
    t31 = 0u;
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_1dec), 0xadu, (uintptr_t)c_101ae570, 2u, 2u);
    t33 = 0u;
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_1ef4), 0xaeu, (uintptr_t)c_101ae570, 2u, 2u);
    if (!(((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u))
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_101ae33a;
    }
    eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_101ae343;
    }
    if (ecx == 3u)
    {
        goto L_101ae343;
    }
L_101ae33a:;
    if (ecx == 0)
    {
        edx = (uintptr_t)(g_1037ad3c);
        goto L_101ae348;
    }
L_101ae343:;
    edx = (uintptr_t)(g_1037ad50);
L_101ae348:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_101ae356;
    }
    if (ecx == 2u)
    {
        goto L_101ae35f;
    }
    if (ecx == 3u)
    {
        goto L_101ae35f;
    }
L_101ae356:;
    if (ecx == 0)
    {
        eax = (uintptr_t)(g_1037ad50);
        goto L_101ae364;
    }
L_101ae35f:;
    eax = (uintptr_t)(g_1037ad3c);
L_101ae364:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (TextInputFiles_ShortcutSet((struct o_101adec0_0 *)(&param_1->p_1ffc), 0xb4u, (uintptr_t)c_101ae570, eax, edx, 2u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    FsTextInput_SetName((struct o_101ade80_0 *)(&param_1->p_f7c), 0x41u, (uintptr_t)c_101aea20, 4u, 4u);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_Constructor(a0, a1, a2, a3, a4) FsShortcutManager_Constructor((struct o_101ae140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
