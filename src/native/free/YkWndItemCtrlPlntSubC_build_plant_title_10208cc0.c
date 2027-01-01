/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208cc0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_build_plant_title_10208cc0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlPlntSubC_build_plant_title(struct o_10208cc0_0 *self, uintptr_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1011ae30_v15 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10208d19;
    }
    if (g_10485640.f_0_1 == 0x12u)
    {
        goto L_10208d14;
    }
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x12u)
    {
        eax = 0u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | 0x12u;
        goto L_10208d19;
    }
    self->f_22 = (uint8_t)1u;
L_10208ce1:;
    self->f_1e = (uint16_t)0u;
    self->f_1c = (uint16_t)0u;
    self->f_10 = 0xffffffffu;
    *out_eax = 0u;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | 0x12u;
        pnx_callee_esi = reg_esi;
        t1 = (uint32_t)((XI_AT(-8) YkWndItemCtrlPlntSubC_build_plant_title_shared_step((struct o_10208d50_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x14u, (*out_edx), 0xdu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((struct o_1011ae30_v15 *)(XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)arg2, (*out_eax), arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t7 = (*out_edx);
    t6->f_40 = t4;
    *out_edx = t7;
    return (uintptr_t)t6;
L_10208d14:;
    self->f_22 = (uint8_t)0u;
    goto L_10208ce1;
L_10208d19:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-8) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x57u, 0x57u >> 8, 0x57u >> 16, &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_build_plant_title(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemCtrlPlntSubC_build_plant_title((struct o_10208cc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
