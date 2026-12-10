/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009b3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetPctypeEquip_1009b3f0.h"

void SetPctypeEquip(uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg_0x4 * 4u)) != 0u)
    {
        ecx = 0x10480af0u + (uint16_t)arg_0x4 * 4u;
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg_0x4 * 4u));
        arg_0x4 = (uint32_t)(arg2);
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (239)) == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0)))
        {
            eax = arg_0x4;
        }
        else
        {
            eax = arg_0x4;
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (239), (uint8_t)((uint8_t)edx));
            t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) | 1u;
            xi_st32(XI_PTR(unsigned char *, esi) + (288), (uint32_t)(t1));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (252)) == xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 1u));
            xi_st16(XI_PTR(unsigned char *, edx) + (252), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (254)) == xi_ld16(XI_PTR(unsigned char *, eax) + (2)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (2));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 2u));
            xi_st16(XI_PTR(unsigned char *, edx) + (254), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (256)) == xi_ld16(XI_PTR(unsigned char *, eax) + (4)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 4u));
            xi_st16(XI_PTR(unsigned char *, edx) + (256), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (258)) == xi_ld16(XI_PTR(unsigned char *, eax) + (6)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 8u));
            xi_st16(XI_PTR(unsigned char *, edx) + (258), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (260)) == xi_ld16(XI_PTR(unsigned char *, eax) + (8)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 0x10u));
            xi_st16(XI_PTR(unsigned char *, edx) + (260), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (262)) == xi_ld16(XI_PTR(unsigned char *, eax) + (10)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (10));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (10));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 0x20u));
            xi_st16(XI_PTR(unsigned char *, edx) + (262), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (264)) == xi_ld16(XI_PTR(unsigned char *, eax) + (12)))
        {
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (12));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (12));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 0x40u));
            xi_st16(XI_PTR(unsigned char *, edx) + (264), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (266)) != xi_ld16(XI_PTR(unsigned char *, eax) + (14)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (14));
            xi_st8(XI_PTR(unsigned char *, edx) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (244)) | 0x80u));
            xi_st16(XI_PTR(unsigned char *, edx) + (266), (uint16_t)((uint16_t)esi));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (268)) != xi_ld16(XI_PTR(unsigned char *, eax) + (16)))
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (16));
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, ecx) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (245)) | 1u));
            xi_st16(XI_PTR(unsigned char *, ecx) + (268), (uint16_t)((uint16_t)eax));
        }
    }
    return;
}
