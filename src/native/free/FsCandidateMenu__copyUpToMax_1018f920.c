/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu__copyUpToMax_1018f920.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t FsCandidateMenu__copyUpToMax(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)arg4 <= 0)
    {
        edi = 0u;
        loc_4 = 0u;
    }
    else
    {
        eax = arg4;
        ecx = 0u;
        esi = 0u;
        edi = 0u;
        loc_4 = 0u;
L_1018f949: ;
        if ((int32_t)ecx >= (int32_t)arg5) goto L_1018f9e8;
        if ((int32_t)edi >= (int32_t)arg2) goto L_1018f9e8;
        if (xi_ld8(XI_PTR(unsigned char *, arg3 + esi)) < 0x80u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + esi));
            goto L_1018f96a;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + esi));
        if ((uint8_t)eax <= 0x9fu) goto L_1018f976;
L_1018f96a: ;
        if ((uint8_t)eax < 0xe0u) goto L_1018f972;
        if ((uint8_t)eax <= 0xffu) goto L_1018f976;
L_1018f972: ;
        if ((uint8_t)eax != 0x7fu) goto L_1018f99a;
L_1018f976: ;
        if ((int32_t)(ecx + 0xeu) > (int32_t)arg5) goto L_1018f9e8;
        ecx = ecx + 0xeu;
        xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)((uint8_t)eax));
        t1 = xi_ld8(XI_PTR(unsigned char *, arg3 + esi + 1u));
        xi_st8(XI_PTR(unsigned char *, arg1 + edi + 1u), (uint8_t)((uint8_t)t1));
        if (xi_ld8(XI_PTR(unsigned char *, arg3 + esi + 2u)) == 0x7fu)
        {
            eax = (eax & 0xffffff00u) | t1;
            esi = esi + 2u;
            edi = edi + 2u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | t1;
            esi = esi + 2u;
            edi = edi + 2u;
            loc_4 = ecx;
        }
L_1018f9de: ;
        if ((int32_t)esi < (int32_t)arg4) goto L_1018f945;
    }
L_1018f9e8: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)(0u));
    return edi;
L_1018f945: ;
    ecx = loc_4;
    goto L_1018f949;
L_1018f99a: ;
    if ((uint8_t)eax != 6u) goto L_1018f9a3;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)((uint8_t)eax));
L_1018f9dc: ;
    esi = esi + 1u;
    edi = edi + 1u;
    goto L_1018f9de;
L_1018f9a3: ;
    t2 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = font_usgaiji_shape_find(t2, ecx, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)(loc_4 + t3) > (int32_t)arg5) goto L_1018f9e8;
    eax = loc_4 + t3;
    edx = loc_4;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3 + esi));
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)((uint8_t)t4));
    t5 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 + esi));
    *out_eax = t5;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = font_usgaiji_shape_find(t5, ecx, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    eax = t6;
    loc_4 = loc_4 + t6;
    goto L_1018f9dc;
    return eax;
}
