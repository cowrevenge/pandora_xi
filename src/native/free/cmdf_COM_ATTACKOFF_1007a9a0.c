/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a9a0 */
#define XI_TYPED
#include "cmdf_COM_ATTACKOFF_1007a9a0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: gcZoneCharID */
#ifdef XI_JUDGE32
#include "gcZoneCharID_100fc510.h"
#define gcZoneCharID(a0) ((uintptr_t)(uint32_t)(gcZoneCharID)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t gcZoneCharID(uintptr_t *);
#endif
void cmdf_COM_ATTACKOFF(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1007a9a0_v1 *puVar1;
    puVar1 = ((struct o_1007a9a0_v1 *)gcZoneCharID(out_edx));
    if (puVar1 == 0)
    {
        *out_eax = (uint32_t)(-param_3);
        return;
    }
    ((XI_AT(-24) send_0x01A_action_wrapper(puVar1->f_0, puVar1->f_4, 4, 0, 0, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = param_3;
    return;
}

#undef gcZoneCharID

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_ATTACKOFF(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmdf_COM_ATTACKOFF((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
