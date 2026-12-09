/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicCancelCallBack_1022b3b0.h"

void KaMenuMagicCancelCallBack(uint32_t param)
{
uint32_t eax = param;
    eax = (uint32_t)(eax + eax * 2u);   /* lea eax, [eax + eax*2] */
    eax = (uint32_t)(eax + eax * 4u);   /* lea eax, [eax + eax*4] */
    eax = (uint32_t)(eax << 2);         /* shl eax, 2 */

    XI_GLOBAL(uint32_t, 0x106679e0u) = (uint16_t)((uint16_t)eax);
;
}
