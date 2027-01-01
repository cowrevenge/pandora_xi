/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_GetPersonaDataCallback_10147010.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t CTkPersona_GetPersonaDataCallback(unsigned char *self, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        v_edx = edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        t1 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x40u);
        t2 = (*out_edx);
        eax = t1;
        v_edx = t2;
    }
    *out_edx = v_edx;
    return (eax & 0xffffff00u) | 1u;
}
