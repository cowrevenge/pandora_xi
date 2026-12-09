/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubC_DrawCursor_101df4b0.h"

uint32_t KaMenuMagicSortSubC_DrawCursor(uint32_t param, uint32_t *out_edx)
{
/* cdq: edx = all 1s if eax < 0, else 0 */
    uint32_t edx = (uint32_t)((int32_t)param >> 31);

    /* and edx, 0xf */
    edx &= 0xFu;

    /* add eax, edx */
    uint32_t eax = (uint32_t)(param + edx);

    /* sar eax, 4 */
    eax = (uint32_t)((int32_t)eax >> 4);

    /* lea eax, [eax + eax*2] */
    eax = (uint32_t)(eax + eax * 2u);

    /* shl eax, 5 */
    eax = (uint32_t)(eax << 5);

    *out_edx = edx;
    return eax;
    return eax;
}
