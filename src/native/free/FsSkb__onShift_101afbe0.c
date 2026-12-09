/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__onShift_101afbe0.h"

uint32_t FsSkb__onShift(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t esi;

    if (xi_ld32(self + (28)) == 0u)
    {
        eax = in_eax;
        goto L_101afc3a;
    }
    esi = xi_ld32(self + (28));
    if (arg1 == xi_ld32(self + (44)))
    {
        eax = xi_ld32(self + (44));
        goto L_101afc3a;
    }
    if (xi_ld32(self + (36)) == 0u) goto L_101afc18;
    eax = xi_ld32(self + (36));
    if (eax != 1u) goto L_101afc1b;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (61712)) == 2u) goto L_101afc27;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (61712)) - 2u;
    if (eax != 3u) goto L_101afc1b;
    if (arg1 == 3u) goto L_101afc18;
    if (arg1 != 5u) goto L_101afc1b;
L_101afc18: ;
    xi_st32(self + (44), (uint32_t)(arg1));
L_101afc1b: ;
    return (xi_ld32(self + (44)) & 0xffffff00u) | xi_ld32(self + (44)) == arg1;
L_101afc27: ;
    if (arg1 != 3u) goto L_101afc1b;
    xi_st32(self + (44), (uint32_t)(arg1));
    return (arg1 & 0xffffff00u) | 1u;
L_101afc3a: ;
    return eax & 0xffffff00u;
    return eax;
}
