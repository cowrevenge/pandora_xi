/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159380 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159380_10159380.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"

/* not converted yet: YkPartyListBase_GetMemberName */
#ifdef XI_JUDGE32
#include "YkPartyListBase_GetMemberName_10202c90.h"
#define YkPartyListBase_GetMemberName(a0) ((uintptr_t)(uint32_t)(YkPartyListBase_GetMemberName)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkPartyListBase_GetMemberName(uintptr_t);
#endif
/* not converted yet: YkPartyListBase_fn_10203540 */
#ifdef XI_JUDGE32
#include "YkPartyListBase_fn_10203540_10203540.h"
#define YkPartyListBase_fn_10203540(a0, a1) (YkPartyListBase_fn_10203540)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkPartyListBase_fn_10203540(uintptr_t, uintptr_t *);
#endif
uintptr_t CTkInputCtrl_fn_10159380(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1000be50_v51 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove((uintptr_t)self, &pnx_callee_eax), ((struct o_1000be50_v51 *)pnx_callee_eax));
    t2 = (*out_edx);
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        goto L_101593b5;
    }
    eax = t1->f_4;
    ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    edx = t2;
    *out_edx = edx;
    t3 = (YkPartyListBase_fn_10203540(eax, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        goto L_101593b5;
    }
    eax = t3;
    edx = t4;
    t5 = YkPartyListBase_GetMemberName(eax);
    return t5;
L_101593b5:;
    return 0u;
    return eax;
}

#undef YkPartyListBase_GetMemberName
#undef YkPartyListBase_fn_10203540

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159380(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10159380((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
