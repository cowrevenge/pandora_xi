/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101feec0 */
#define XI_TYPED
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndMessage_YkWndMessage_SaveInputString(struct o_101feec0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100057d0_t3 *ecx;
    uintptr_t edx;
    struct o_10191f60_v125 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100057d0_v234 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (uintptr_t)self->f_1c;
        t2 = XiTextInputContext_getString(-16, t1, 1u, 0u, ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1), (*out_edx), &pnx_callee_eax, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = fn_10312090((uintptr_t)(&self->p_53), t2, 0x12cu, (uintptr_t)(&self->p_53), (*out_edx), out_edx);
        t6 = (uint32_t)(*out_edx);
        self->f_17e = (uint8_t)0u;
        eax = t5;
        edx = t6;
    }
    if (self->f_1c != 0)
    {
        ecx = self->f_1c;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t7 = ecx->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        self->f_1c = 0;
        eax = t8;
        edx = t9;
    }
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if (self->f_8 != 0)
    {
        esi = self->f_8;
        esi->f_62 = (uint8_t)1u;
    }
    return;
}

#undef XiTextInputContext_getString
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_YkWndMessage_SaveInputString(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndMessage_YkWndMessage_SaveInputString((struct o_101feec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
