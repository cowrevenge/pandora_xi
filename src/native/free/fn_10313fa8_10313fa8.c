/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313fa8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313fa8_10313fa8.h"

uint32_t fn_10313fa8(uint32_t sp0, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t ebp, uint32_t ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t count_addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));   /* [ebp + 0xc] */
    const uint32_t initial = param1;
    uint32_t ebx = param1;
    uint32_t edi = param1;
    const uint32_t esi = param3;

    if ((int32_t)param2 <= 0)
    {
        return 0u;
    }

    ((uint32_t (*)(uint32_t))(uintptr_t)0x103171adu)(esi);

    for (;;)
    {
        uint32_t count = xi_ld32(XI_PTR(unsigned char *, count_addr) + (0)) - 1u;
        xi_st32(XI_PTR(unsigned char *, count_addr) + (0), (uint32_t)(count));
        if (count == 0u)
        {
            break;
        }

        int32_t ref = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        ref = ref - 1;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((uint32_t)ref));

        uint32_t eax;
        if (ref < 0)
        {
            eax = ((uint32_t (*)(uint32_t))(uintptr_t)0x10319505u)(esi);
        }
        else
        {
            uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            ecx = ecx + 1u;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
        }

        if (eax == 0xFFFFFFFFu)
        {
            if (edi == initial)
            {
                ebx = 0u;
                goto done;
            }
            break;
        }

        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
        edi = edi + 1u;

        if ((uint8_t)eax == 0x0Au)
        {
            break;
        }
    }

    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));

done:
    ((uint32_t (*)(uint32_t))(uintptr_t)0x103171ffu)(esi);
    return ebx;
    return eax;
}
