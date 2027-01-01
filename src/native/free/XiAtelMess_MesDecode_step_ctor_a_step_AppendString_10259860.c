/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259860 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_AppendString_10259860.h"
#include "DmsgText_AppendString_10259410.h"

/* not converted yet: DmsgText_PickFormString2 */
#ifdef XI_JUDGE32
#include "DmsgText_PickFormString2_10258d20.h"
#define DmsgText_PickFormString2(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_PickFormString2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_PickFormString2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_SelectNounForm */
#ifdef XI_JUDGE32
#include "DmsgText_SelectNounForm_10258e70.h"
#define DmsgText_SelectNounForm(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(DmsgText_SelectNounForm)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t DmsgText_SelectNounForm(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t XiAtelMess_MesDecode_step_ctor_a_step_AppendString(struct o_10259820_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg4 != 0xffffffffu)
    {
        goto L_10259874;
    }
    return 0u;
L_10259874:;
    if (arg1 == 0)
    {
        goto L_102598ea;
    }
    if (arg1 == 1u)
    {
        goto L_102598ba;
    }
    if (arg1 == 2u)
    {
        goto L_1025988a;
    }
    return 0u;
L_1025988a:;
    *out_edx = in_edx;
    (XI_AT(-16) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)(&g_1038a290), 0u, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t1 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t1;
    t2 = DmsgText_SelectNounForm(arg3, arg4, 0u, 0u, arg2, out_edx);
    t3 = (*out_edx);
    t4 = (XI_AT(-16) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)t2, 0u, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    return t4;
L_102598ba:;
    (XI_AT(-16) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)(&g_1038a1a8), 0u, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t5 = (*out_ecx);
    *out_eax = arg2;
    *out_edx = arg3;
    t6 = DmsgText_SelectNounForm(arg3, arg4, 1u, 0u, arg2, out_edx);
    t7 = (*out_edx);
    t8 = (XI_AT(-16) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)t6, 0u, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    return t8;
L_102598ea:;
    *out_eax = arg1;
    *out_edx = arg2;
    t9 = DmsgText_PickFormString2(arg4, 1u, arg2, arg3, out_edx);
    t10 = (*out_edx);
    t11 = (XI_AT(-16) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)t9, 0u, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    return t11;
}

#undef DmsgText_PickFormString2
#undef DmsgText_SelectNounForm

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_AppendString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelMess_MesDecode_step_ctor_a_step_AppendString((struct o_10259820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
