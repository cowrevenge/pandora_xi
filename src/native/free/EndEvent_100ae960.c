/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae960 */
#define XI_TYPED
#include "EndEvent_100ae960.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "send_0x05B_eventend_b_100a0660.h"

/* not converted yet: XiEvent_ResetActersAndGlobals */
#ifdef XI_JUDGE32
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#ifdef XI_STACK
#define XiEvent_ResetActersAndGlobals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XiEvent_ResetActersAndGlobals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define XiEvent_ResetActersAndGlobals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XiEvent_ResetActersAndGlobals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void XiEvent_ResetActersAndGlobals(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_ResetActersAndGlobals(sp, ...) (XiEvent_ResetActersAndGlobals)(__VA_ARGS__)
#endif
/* not converted yet: CodeOPENPASSWIN_do_ZeroDwords */
#ifdef XI_JUDGE32
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#ifdef XI_STACK
#define CodeOPENPASSWIN_do_ZeroDwords(sp, a0, a1, a2, a3, a5, a6) (CodeOPENPASSWIN_do_ZeroDwords)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CodeOPENPASSWIN_do_ZeroDwords(sp, a0, a1, a2, a3, a5, a6) (CodeOPENPASSWIN_do_ZeroDwords)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CodeOPENPASSWIN_do_ZeroDwords(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CodeOPENPASSWIN_do_ZeroDwords(sp, ...) (CodeOPENPASSWIN_do_ZeroDwords)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_EnableDraw */
#ifdef XI_JUDGE32
#include "KaListBox_EnableDraw_10221c70.h"
#ifdef XI_STACK
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_EnableDraw(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_EnableDraw(sp, ...) (KaListBox_EnableDraw)(__VA_ARGS__)
#endif
void EndEvent(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100ae960_v34 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct x_KzFQuat *t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10487e48 == 0u)
    {
        goto L_100ae9ab;
    }
    eax = (in_eax & 0xffffff00u) | g_10487e48;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) send_0x05B_eventend_b(out_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (XiEvent_ResetActersAndGlobals(-4, 0x0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    t7 = ((uint32_t)eax & 0xffffff00u) | g_1035cfa0;
    *out_eax = t7;
    *out_edx = edx;
    t8 = XI_CALL_AT(0, (uintptr_t)c_100ae9b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t7);
    t9 = (*out_edx);
    t10 = g_106671b8;
    t11 = (KaListBox_EnableDraw(-4, (uintptr_t)t10, t9, out_eax, out_edx), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = ((XI_AT(-4) XiActor_fn_100852d0(0u, (*out_eax), t13, 0u, 0, out_eax, out_edx, &pnx_callee_esi)), (*out_eax));
    t15 = (*out_edx);
    t16 = g_10621944;
    g_1065cb20 = (uint8_t)0u;
    if (t16 == 0)
    {
        goto L_100ae9ab;
    }
    eax = t14;
    ecx = (uintptr_t)t16;
    edx = t15;
    *out_edx = edx;
    CodeOPENPASSWIN_do_ZeroDwords(0, (uintptr_t)((struct x_KzFQuat *)ecx), 0u, edx, 0u, out_eax, out_edx);
    return;
    return;
L_100ae9ab:;
    return;
}

#undef XiEvent_ResetActersAndGlobals
#undef CodeOPENPASSWIN_do_ZeroDwords
#undef KaListBox_EnableDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define EndEvent(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EndEvent((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
