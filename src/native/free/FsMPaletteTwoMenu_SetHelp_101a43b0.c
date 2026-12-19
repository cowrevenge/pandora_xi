/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a43b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMPaletteTwoMenu_SetHelp(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101a43c9;
    }
    if (xi_ld32(self + (76)) == xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (32))) + (7612))) goto L_101a4407;
    eax = xi_ld32(self + (32));
L_101a43c9: ;
    *out_eax = eax;
    t1 = xi_ld32(self + (32));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (32))) + (7608));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = (TextInputFiles_GetEntryPtr(t1, 0xffffffffu, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = (uint32_t)((int32_t)(t2 - (uint32_t)((int32_t)t2 >> 0x1fu)) >> 1u);
    *out_ebx = t2;
    *out_eax = t5;
    *out_edx = (uint32_t)((int32_t)t2 >> 0x1fu);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall(0x101a3d60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2au)), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx)));
    t7 = in_edx;
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2au);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x1011ae10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x2au)));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (32))) + (7612));
    xi_st32(self + (76), (uint32_t)(t8));
L_101a4407: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
