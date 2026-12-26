/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077a00 */
#define XI_TYPED
#include "CommandCalcCancelCallBack_10077a00.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"

void CommandCalcCancelCallBack(uint32_t ecx, uint32_t *out_eax)
{
    uint8_t flag = g_1047d496;
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | ((uint32_t)flag);
    if (flag == 0)
    {
        return;
    }
    struct o_10077a00_self *self = g_10662794;
    (FsMacroContainer_stopMacro(self), 0u);
}
