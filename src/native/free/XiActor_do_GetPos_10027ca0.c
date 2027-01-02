/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027ca0 */
#define XI_TYPED
#include "XiActor_do_GetPos_10027ca0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uint32_t XiActor_do_GetPos(void *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    l_44.f_0 = in_esi;
    *out_edx = in_edx;
    matrix44_set_identity(&l_40);
    t1 = (uint32_t)(*out_edx);
    l_48.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = t1;
    t2 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)arg1);
    t3 = (uint32_t)(*out_edx);
    l_48.f_0 = (uintptr_t)(&l_40);
    *out_edx = t3;
    t4 = ((uint32_t)KzObject_fn_10027d10(-76, (uintptr_t)self, (uintptr_t)(&l_40), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_do_GetPos(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiActor_do_GetPos((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
