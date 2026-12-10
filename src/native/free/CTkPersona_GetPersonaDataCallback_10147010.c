/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_GetPersonaDataCallback_10147010.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t CTkPersona_GetPersonaDataCallback(unsigned char *self, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
(void)self;

    uint32_t eax = (XI_GLOBAL(uint32_t, 0x105781f8u));

    if (eax != 0u)
    {
        *out_eax = eax;
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x40u), 0u);
        eax = in_eax;
        edx = in_edx;
    }

    eax = (eax & 0xFFFFFF00u) | 1u;
    *out_edx = edx;
    return eax;
    return eax;
}
