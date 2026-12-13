/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_read_members_a_10029e80.h"

uint32_t KzOSM_KzOSM_read_members_a(struct KzOSM *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((self->field_0x20) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x20u;
        edx = in_edx;
    }
    else
    {
        ecx = (self->field_0x20);
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self) + 0x20u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            goto L_10029ea0;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        ecx = ecx + 4u;
L_10029e94: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 4u;
            goto L_10029e94;
        }
        eax = ecx;
    }
L_10029ea0: ;
    *out_edx = edx;
    return eax;
    return eax;
}
