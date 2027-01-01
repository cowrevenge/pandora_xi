/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ad20 */
#define XI_TYPED
#include "KaMenuYN_fn_1022ad20_1022ad20.h"
#include "send_0x10F_currencies_1_wrapper_wrapper_1022aca0.h"
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"

/* not converted yet: KaMenuEvitem_LBoxOnDrawCalc */
#ifdef XI_JUDGE32
#include "KaMenuEvitem_LBoxOnDrawCalc_1022ac60.h"
#ifdef XI_STACK
#define KaMenuEvitem_LBoxOnDrawCalc(sp, a0, a1, a3, a4, a5) (KaMenuEvitem_LBoxOnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KaMenuEvitem_LBoxOnDrawCalc(sp, a0, a1, a3, a4, a5) (KaMenuEvitem_LBoxOnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KaMenuEvitem_LBoxOnDrawCalc(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaMenuEvitem_LBoxOnDrawCalc(sp, ...) (KaMenuEvitem_LBoxOnDrawCalc)(__VA_ARGS__)
#endif
uint32_t KaMenuYN_fn_1022ad20(struct o_1022ad20_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_88 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_88;
        goto L_1022ad37;
    }
    t1 = arg_0x4;
    arg_0x4 = t1;
    {
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        {
            send_0x10F_currencies_1_wrapper_wrapper((struct o_1022aca0_0 *)self, t1, &reg_ecx, out_edx, &pnx_callee_esi);
            return 0u;
        }
    }
L_1022ad37:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_1022ad48;
    }
    t2 = arg_0x4;
    arg_0x4 = t2;
    *out_edx = t2;
    {
        *out_edx = t2;
        pnx_callee_esi = reg_esi;
        {
            send_0x115_currencies_2_wrapper_wrapper((struct o_1022ace0_0 *)self, eax, &reg_ecx, out_edx, &pnx_callee_esi);
            return 0u;
        }
    }
L_1022ad48:;
    t3 = arg_0x4;
    arg_0x4 = t3;
    {
        KaMenuEvitem_LBoxOnDrawCalc(0, (uintptr_t)self, in_edx, arg_0x4, &reg_ecx, out_edx);
        return 0u;
    }
}

#undef KaMenuEvitem_LBoxOnDrawCalc

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022ad20(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaMenuYN_fn_1022ad20((struct o_1022ad20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5)))
