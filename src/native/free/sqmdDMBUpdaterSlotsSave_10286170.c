/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286170 */
#define XI_TYPED
#include "sqmdDMBUpdaterSlotsSave_10286170.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBWordSave_10285fb0.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdDMBUpdaterSlotsSave(struct o_10286170_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    void *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = self;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-16) fn_10313de9(param_2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = g_109a2788;
        *out_ecx = ecx;
        t4 = g_109a2788;
        {
            l_10.f_0 = eax;
            t5 = ((uint32_t)fn_10314d95(-28, (*out_ecx), t4, (uintptr_t)(&g_103b8084), reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8084)));
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t8 = ((XI_AT(-16) fn_10313de9(param_2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t8;
    t9 = param_1->f_14;
    *out_eax = eax;
    *out_ecx = t9;
    t10 = (uint32_t)(XI_AT(-24) sqmdDMBWordSave((void *)(*out_ecx), param_2, reg_ebx, reg_edi, (uintptr_t)param_1, reg_esi, t9, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = ((void *)(*out_ecx));
    t12 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t11;
    edx = t12;
    edi = eax;
    eax = t10;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t13 = (uint32_t)(XI_AT(-32) sqmdDMBWordSave(((void *)(*out_ecx)), param_2, reg_ebx, reg_edi, edx, reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)edx;
        t16 = ((XI_AT(-36) fn_10313de9(param_2, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t16;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint8_t)(((((uint32_t)eax) - (uint32_t)edi) != 8u) - 1u);
        return;
    }
}

#undef fn_10314d95
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBUpdaterSlotsSave(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqmdDMBUpdaterSlotsSave((struct o_10286170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
