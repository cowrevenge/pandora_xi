/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049520 */
#define XI_TYPED
#include "YmGenerater_fn_10049520_10049520.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uintptr_t YmGenerater_fn_10049520(struct o_100493c0_0 *self, uintptr_t in_edx, struct o_1000d950_0 *arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t edx = in_edx;
    struct o_100493c0_0 *esi = self;
    uintptr_t eax = (uintptr_t)((struct o_10028cd0_v254 *)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 1u, edx, &pnx_callee_edx));
    struct o_1000d950_0 *edi = arg_0x4;
    eax = ((struct o_10028cd0_v254 *)eax)->f_14;
    struct o_10001cc0_1 *eax2 = ((struct o_10001cc0_1 *)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)esi, 1u, edx, &pnx_callee_edx));
    uint32_t ecx = eax2->f_18;
    edi->f_0 = (uint32_t)eax;
    struct o_100446a0_v307 *eax3 = ((struct o_100446a0_v307 *)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)esi, 1u, edx, &pnx_callee_edx));
    edx = eax3->f_1c;
    edi->f_4 = ecx;
    edi->f_8 = (uint32_t)edx;
    *out_edx = (uint32_t)edx;
    return (uintptr_t)eax3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10049520(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmGenerater_fn_10049520((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
