/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156390 */
#define XI_TYPED
#include "TargetMenuSubF_format_plural_text_10156390.h"

/* not converted yet: TargetMenuSubF_do_AppendN */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#define TargetMenuSubF_do_AppendN(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22) (TargetMenuSubF_do_AppendN)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
extern void TargetMenuSubF_do_AppendN(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiString_XiString_clear */
#ifdef XI_JUDGE32
#include "XiString_XiString_clear_1018d3d0.h"
#define XiString_XiString_clear(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(XiString_XiString_clear)((struct XiString *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t XiString_XiString_clear(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TargetMenuSubF_format_plural_text(struct o_10156390_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, struct o_10156300_10 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_4 != 0)
    {
        goto L_101563d2;
    }
    eax = (uint32_t)self->f_4;
    ((uint32_t)XiString_XiString_clear(arg1, eax, (*out_edx), &pnx_callee_ecx, out_edx));
    t1 = (uint32_t)self->f_20;
    t2 = self->f_24;
    t3 = self->f_30;
    t4 = self->f_2c;
    t5 = self->f_28;
    *out_eax = t5;
    *out_edx = t4;
    t6 = (TargetMenuSubF_do_AppendN(t3, t5, t4, t3, arg1, arg2, arg3, t2, 0u, 0u, 0u, in_ebx, in_edi, (uintptr_t)in_esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)(*out_eax));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return;
L_101563d2:;
    t8 = (uint32_t)self->f_8;
    t9 = (uint32_t)self->f_c;
    t10 = self->f_18;
    t11 = self->f_14;
    t12 = self->f_10;
    XI_CALL((uintptr_t)c_10155aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 11u, (uintptr_t)t12, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)in_ebx, (uintptr_t)in_edi);
    t13 = (uint32_t)self->f_20;
    t14 = self->f_24;
    t15 = self->f_30;
    t16 = self->f_2c;
    t17 = self->f_28;
    *out_eax = t15;
    *out_edx = t17;
    t18 = (TargetMenuSubF_do_AppendN(t16, t17, t16, t15, arg1, 0xffffffffu, arg3, t14, 0u, 0u, 0u, in_ebx, in_edi, (uintptr_t)in_esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)(*out_eax));
    t19 = (uint32_t)(*out_edx);
    *out_edx = t19;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_format_plural_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) TargetMenuSubF_format_plural_text((struct o_10156390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10156300_10 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
