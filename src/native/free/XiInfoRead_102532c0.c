/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102532c0 */
#define XI_TYPED
#include "XiInfoRead_102532c0.h"

/* not converted yet: XiInfo_Read */
#ifdef XI_JUDGE32
#include "XiInfo_Read_102534d0.h"
#define XiInfo_Read(a0) ((uintptr_t)(uint32_t)(XiInfo_Read)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t XiInfo_Read(uintptr_t);
#endif
void XiInfoRead(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_10004f10_18 *eax;
    uintptr_t ecx;
    struct o_10004f10_18 *t1;
    if (g_10669424 != 0)
    {
        ecx = (uintptr_t)g_10669424;
        goto L_102532cd;
    }
    {
        *out_eax = 0u;
        return;
    }
L_102532cd:;
    *out_eax = param_1;
    t1 = ((struct o_10004f10_18 *)XiInfo_Read(param_1));
    eax = t1;
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
}

#undef XiInfo_Read

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfoRead(a0, a1, a2, a3) XiInfoRead((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
