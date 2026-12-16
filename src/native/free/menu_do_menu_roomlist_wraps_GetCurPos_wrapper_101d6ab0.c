/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_roomlist_wraps_GetCurPos_wrapper_101d6ab0.h"
#include "menu_do_menu_roomlist_wraps_GetCurPos_101d6ad0.h"

uint32_t menu_do_menu_roomlist_wraps_GetCurPos_wrapper(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x106631E0u));
    *out_ecx = ecx;

    if (ecx == 0u)
    {
        /* Original jumps to ret before loading eax/edx from the stack. */
        return in_eax;
    }

    const uint32_t eax = arg_0x8;
    const uint32_t edx = arg_0x4;

    /*
       Original:
         mov eax, [esp+8]
         mov edx, [esp+4]
         push eax
         push edx
         call 0x101d6ad0

       The callee is thiscall and ends in ret 8.  The last pushed value is
       the first argument, so the callee receives (edx, eax).
    */
    *out_eax = eax;
    *out_edx = edx;

    const uint32_t result = (menu_do_menu_roomlist_wraps_GetCurPos(XI_CAST(unsigned char *, ecx), edx, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_eax = result;
    return result;
    return eax;
}
