/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153b70 */
#define XI_TYPED
#include "TargetMenu_load_string_tables_group_10153b70.h"

/* not converted yet: TargetMenu_LoadStringTable */
#ifdef XI_JUDGE32
#include "TargetMenu_LoadStringTable_10153ef0.h"
#ifdef XI_STACK
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t TargetMenu_LoadStringTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_LoadStringTable(sp, ...) (TargetMenu_LoadStringTable)(__VA_ARGS__)
#endif
void TargetMenu_load_string_tables_group(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = param_1;
    *out_edx = in_edx;
    t1 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_10669444), 0xd8c9u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_10669454), 0xd8cau, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        if (((uint8_t)eax) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t7 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_105785e8), 0xd8a9u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
            if (((uint8_t)eax) != 0u)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t10 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_105785f8), 0xd8aau, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
                if (((uint8_t)eax) != 0u)
                {
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t13 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_105785d8), 0xd8afu, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
                    t14 = (*out_ecx);
                    t15 = (*out_edx);
                    eax = t13;
                    ecx = t14;
                    edx = t15;
                }
            }
        }
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_10578678), 0xd8b0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10153c09;
    }
    *out_eax = eax;
    t19 = ((uint32_t)TargetMenu_LoadStringTable(-16, (uintptr_t)(&g_105785c8), 0xd8acu, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    eax = t19;
    if (((uint8_t)eax) != 0u)
    {
        eax = (eax & 0xffffff00u) | 1u;
        goto L_10153c0d;
    }
    eax = (eax & 0xffffff00u) | 1u;
L_10153c09:;
    eax = (eax & 0xffffff00u) | ((uint32_t)param_1 >> 0x18u);
L_10153c0d:;
    {
        *out_eax = eax;
        return;
    }
}

#undef TargetMenu_LoadStringTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_load_string_tables_group(a0, a1, a2, a3, a4) (XI_SP(a1) TargetMenu_load_string_tables_group((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
