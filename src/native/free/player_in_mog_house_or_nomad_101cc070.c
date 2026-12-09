/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "KmItem_fn_100fc160_100fc160.h"

uint32_t player_in_mog_house_or_nomad(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = machine_edx;
    if (!(t1 >> 8u & 1u))
    {
        eax = t1;
        edx = t2;
        goto L_101cc07d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101cc07d: ;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101cc096;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265644)) & 0x40u) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101cc096;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101cc096: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
