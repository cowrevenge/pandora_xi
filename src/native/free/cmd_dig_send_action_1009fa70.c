/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fa70 */
#define XI_TYPED
#include "cmd_dig_send_action_1009fa70.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: gcZoneCharID */
#ifdef XI_JUDGE32
#include "gcZoneCharID_100fc510.h"
#define gcZoneCharID(a0) ((uintptr_t)(uint32_t)(gcZoneCharID)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t gcZoneCharID(uintptr_t *);
#endif
void cmd_dig_send_action(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    struct o_10022270_1 *puVar2;
    uint32_t uVar3;
    *out_eax = menu_fulllog_fn_101cc4f0();
    cVar1 = CalcMove_fn_10095680(((struct o_10084370_v0 *)(*out_ecx)), 255u);
    if (cVar1 == '\0')
    {
        cVar1 = CalcMove_fn_100956a0(((struct o_10084370_v0 *)(*out_ecx)), 255u);
        if (cVar1 == '\0')
        {
            *out_eax = 0xffffffff;
            return;
        }
    }
    puVar2 = ((struct o_10022270_1 *)gcZoneCharID(out_edx));
    uVar3 = (send_0x01A_action_wrapper(puVar2->f_0, puVar2->f_4, 0x11, 0, 0, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = uVar3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_dig_send_action(a0, a1, a2, a3) cmd_dig_send_action((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
