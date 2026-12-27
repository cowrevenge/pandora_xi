/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014da30 */
#define XI_TYPED
#include "CTkPostSubB_OnInitialUpdatePrimitive_1014da30.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkPostSubB_OnInitialUpdatePrimitive(struct o_1014da30_0 *self, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_1014da30_v0 *t1;
    uint32_t t10;
    struct o_1014da30_v0 *t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_8;
    t2 = (CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)t1, (uintptr_t)(&self->f_54), 0u, (uintptr_t)(&self->f_54), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = self->f_54;
    t5 = self->f_56;
    self->f_1c = (uint16_t)((uint16_t)(t4 + 0x14u));
    self->f_1e = (uint16_t)((uint16_t)(t5 + 0x1eu));
    *out_ecx = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)(t5 + 0x1eu));
    t6 = ((uint32_t)fn_10312090((uintptr_t)(&self->p_44), (uintptr_t)(&g_103d3c84), 0xfu, ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)(t4 + 0x14u)), (*out_edx), out_edx));
    t7 = (uint32_t)(*out_ecx);
    t8 = self->f_54;
    t9 = self->f_56;
    self->f_14 = (uint16_t)((uint16_t)(t8 + 0x12u));
    self->f_16 = (uint16_t)((uint16_t)(t9 + 8u));
    *out_edx = (uintptr_t)(&self->p_24);
    ((uint32_t)fn_10312090((uintptr_t)(&self->p_24), (uintptr_t)(&g_103d3c84), 0x1fu, (t6 & 0xffff0000u) | ((uint16_t)(t8 + 0x12u)), (*out_edx), out_edx));
    t10 = (uint32_t)(*out_edx);
    t11 = self->f_8;
    self->f_5c = (uint16_t)5u;
    self->f_60 = 0u;
    t11->f_63 = (uint8_t)0u;
    *out_edx = t10;
    return;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkPostSubB_OnInitialUpdatePrimitive((struct o_1014da30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
