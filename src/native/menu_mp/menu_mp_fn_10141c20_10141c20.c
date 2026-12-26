/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10141c20_10141c20.h"
#include "menu_mp_fn_100fd4c0_100fd4c0.h"

uint32_t menu_mp_fn_10141c20(uint32_t param, uint32_t eax, uint32_t *out_eax)
{
if ((uint8_t)param < 0xCu)
    {
        /*
         * The original tail jmp executes after:
         *   mov eax, dword ptr [esp + 4]
         * so the callee sees eax = param as well as the stack argument.
         */
        *out_eax = param;
        return menu_mp_fn_100fd4c0(param, param);
    }

    /*
     * xor ax, ax zeroes only the low 16 bits of eax.
     * At this point eax == param.
     */
    return param & 0xFFFF0000u;
    return eax;
}
