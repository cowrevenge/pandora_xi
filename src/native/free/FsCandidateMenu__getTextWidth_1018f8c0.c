/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu__getTextWidth_1018f8c0.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t FsCandidateMenu__getTextWidth(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        ebx = 0u;
        goto L_1018f915;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_1018f8d0: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) < 0x80u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
        goto L_1018f8db;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    if ((uint8_t)eax <= 0x9fu) goto L_1018f8e7;
L_1018f8db: ;
    if ((uint8_t)eax < 0xe0u) goto L_1018f8e3;
    if ((uint8_t)eax <= 0xffu) goto L_1018f8e7;
L_1018f8e3: ;
    if ((uint8_t)eax != 0x7fu) goto L_1018f8fb;
L_1018f8e7: ;
    if ((uint8_t)eax != 0x7fu)
    {
        ebx = ebx + 0xeu;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 1u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 1u));
        goto L_1018f90e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 1u));
    esi = esi + 2u;
L_1018f90f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) != 0u) goto L_1018f8d0;
L_1018f915: ;
    return ebx;
L_1018f8fb: ;
    if ((uint8_t)eax != 6u)
    {
        t1 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = font_usgaiji_shape_find(t1, ecx, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = ebx + t2;
    }
L_1018f90e: ;
    esi = esi + 1u;
    goto L_1018f90f;
    return eax;
}
