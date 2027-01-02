/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3990 */
#define XI_TYPED
#include "XiLiftActor_ctor_100c3990.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "XiActor_fn_10085000_10085000.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiLiftActor_ctor(struct o_100c3990_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CXiControlActor_Constructor((struct o_100a89e0_0 *)param_1, 0u, in_eax, (*out_edx), (*out_esi), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&param_1->p_5fc));
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (struct o_10082220_v2 *)c_10330288;
    param_1->f_5c4 = 0;
    param_1->f_5cc = (uint8_t)0u;
    param_1->f_5c8 = 0u;
    param_1->f_5f0 = 0u;
    XiActor_fn_10085000((struct o_10085000_0 *)param_1, 0x3f800000u);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiLiftActor_ctor((struct o_100c3990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
