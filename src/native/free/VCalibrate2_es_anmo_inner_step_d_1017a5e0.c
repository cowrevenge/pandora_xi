/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_d_1017a5e0.h"

uint32_t VCalibrate2_es_anmo_inner_step_d(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u);
    edi = 0u;
L_1017a5f2: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_1017a614;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 0) goto L_1017a614;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_1017a602: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) == arg1) goto L_1017a622;
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        eax = eax + 0x16cu;
        ecx = ecx + 1u;
        goto L_1017a602;
    }
L_1017a614: ;
    if ((int32_t)(edi + 1u) < 2)
    {
        ebx = ebx + 0x78u;
        esi = esi + 0x78u;
        edi = edi + 1u;
        goto L_1017a5f2;
    }
    eax = 0u;
L_1017a622: ;
    return eax;
    return eax;
}
