/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b3b0 */
#define XI_TYPED
#include "KaMenuMagicCancelCallBack_1022b3b0.h"

void KaMenuMagicCancelCallBack(uint32_t param)
{
    uint32_t eax = param;
    eax = (uint32_t)(eax + (eax * 2u));
    eax = (uint32_t)(eax + (eax * 4u));
    eax = (uint32_t)(eax << 2);
    g_106679e0 = (uint16_t)((uint16_t)eax);
}
