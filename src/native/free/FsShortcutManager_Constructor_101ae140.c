/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae140 */
#define XI_TYPED
#include "FsShortcutManager_Constructor_101ae140.h"

/* not converted yet: TextInputFiles_ShortcutCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_ShortcutCtor_101ade00.h"
#define TextInputFiles_ShortcutCtor(a0, a1, a2, a3, a4) (TextInputFiles_ShortcutCtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4))
#else
extern void TextInputFiles_ShortcutCtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
/* not converted yet: FsTextInput_SetName */
#ifdef XI_JUDGE32
#include "FsTextInput_SetName_101ade80.h"
#define FsTextInput_SetName(a0, a1, a2, a3, a4) (FsTextInput_SetName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4))
#else
extern void FsTextInput_SetName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: TextInputFiles_ShortcutSet */
#ifdef XI_JUDGE32
#include "TextInputFiles_ShortcutSet_101adec0.h"
#define TextInputFiles_ShortcutSet(a0, a1, a2, a3, a4, a5, a6, a7) (TextInputFiles_ShortcutSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void TextInputFiles_ShortcutSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsShortcutManager_Constructor(struct o_101ae140_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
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
    eax = in_eax;
    edx = in_edx;
    ebx = (uintptr_t)(&param_1->a_4[0]);
    ebp = 0x20u;
L_101ae150:;
    reg_ebx = (uintptr_t)((struct o_101ae140_v9 *)ebx);
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t1 = (TextInputFiles_ShortcutCtor((uintptr_t)((struct o_101ae140_v9 *)ebx), &pnx_callee_eax, out_ecx, &pnx_callee_esi, reg_ebx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (ebp != 1u)
    {
        ebx = (uintptr_t)((((struct o_101ae140_v9 *)ebx) + (1)));
        ebp = ebp - 1u;
        goto L_101ae150;
    }
    param_1->f_0 = (uintptr_t)c_10337920;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[0]), 0x36u, (uintptr_t)c_101ae800, 4u, 4u);
    t3 = 0u;
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[1]), 0x37u, (uintptr_t)c_101ae8e0, 2u, 2u);
    t5 = 0u;
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[13]), 0x3fu, (uintptr_t)c_101ae820, 4u, 4u);
    t7 = 0u;
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[2]), 0x38u, (uintptr_t)c_101ae570, 2u, 2u);
    t9 = 0u;
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[4]), 0x3au, (uintptr_t)c_101ae570, 2u, 2u);
    t11 = 0u;
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[5]), 0x3bu, (uintptr_t)c_101ae7b0, 1u, 1u);
    t13 = 0u;
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[6]), 0x3cu, (uintptr_t)c_101ae570, 2u, 2u);
    t15 = 0u;
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[7]), 0x82u, (uintptr_t)c_101ae7b0, 3u, 3u);
    t17 = 0u;
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    edx = t18;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[8]), 0x3du, (uintptr_t)c_101ae7d0, 1u, 1u);
    t19 = 0u;
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    edx = t20;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[9]), 0x7fu, (uintptr_t)c_101ae9b0, 4u, 4u);
    t21 = 0u;
    t22 = (uint32_t)(*out_edx);
    eax = t21;
    edx = t22;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[10]), 0x80u, (uintptr_t)c_101ae9d0, 4u, 4u);
    t23 = 0u;
    t24 = (uint32_t)(*out_edx);
    eax = t23;
    edx = t24;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->f_1084), 0x9fu, (uintptr_t)c_101aea00, 4u, 4u);
    t25 = 0u;
    t26 = (uint32_t)(*out_edx);
    eax = t25;
    edx = t26;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[11]), 0x81u, (uintptr_t)c_101ae7b0, 1u, 1u);
    t27 = 0u;
    t28 = (uint32_t)(*out_edx);
    eax = t27;
    edx = t28;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[3]), 0x39u, (uintptr_t)c_101ae840, 4u, 4u);
    t29 = 0u;
    t30 = (uint32_t)(*out_edx);
    eax = t29;
    edx = t30;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->a_4[12]), 0x3eu, (uintptr_t)c_101ae570, 2u, 2u);
    t31 = 0u;
    t32 = (uint32_t)(*out_edx);
    eax = t31;
    edx = t32;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    FsTextInput_SetName((uintptr_t)(&param_1->f_1dec), 0xadu, (uintptr_t)c_101ae570, 2u, 2u);
    t33 = 0u;
    t34 = (uint32_t)(*out_edx);
    eax = t33;
    edx = t34;
    FsTextInput_SetName((uintptr_t)(&param_1->f_1ef4), 0xaeu, (uintptr_t)c_101ae570, 2u, 2u);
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
        edx = (uintptr_t)(&g_1037ad3c);
        goto L_101ae348;
    }
L_101ae343:;
    edx = (uintptr_t)(&g_1037ad50);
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
        eax = (uintptr_t)(&g_1037ad50);
        goto L_101ae364;
    }
L_101ae35f:;
    eax = (uintptr_t)(&g_1037ad3c);
L_101ae364:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (TextInputFiles_ShortcutSet((uintptr_t)(&param_1->p_1ffc), 0xb4u, (uintptr_t)c_101ae570, (uintptr_t)((struct x_menu_conf1 *)eax), edx, 2u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t36 = (uint32_t)(*out_edx);
    eax = t35;
    edx = t36;
    FsTextInput_SetName((uintptr_t)(&param_1->f_f7c), 0x41u, (uintptr_t)c_101aea20, 4u, 4u);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef TextInputFiles_ShortcutCtor
#undef FsTextInput_SetName
#undef TextInputFiles_ShortcutSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_Constructor(a0, a1, a2, a3, a4) FsShortcutManager_Constructor((struct o_101ae140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
