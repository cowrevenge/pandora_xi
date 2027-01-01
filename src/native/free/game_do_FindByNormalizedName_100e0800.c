/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_FindByNormalizedName_100e0800.h"
#include "Entry_FindByNormalizedName_100e08d0.h"

uint32_t game_do_FindByNormalizedName(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1 + 4u;
    t1 = Entry_FindByNormalizedName(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1 + 4u, in_cf, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    if ((int16_t)t1 >= 0)
    {
        eax = t1;
        goto L_100e0818;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e0818: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a6u)) == 0xffffu)
    {
        ecx = (uint32_t)(int16_t)eax * 0x1cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a4u;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = ((uint32_t)(int16_t)eax * 8u - (uint32_t)(int16_t)eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a6u));
    }
    else
    {
        ecx = (uint32_t)(int16_t)eax * 0x1cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a4u;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = ((uint32_t)(int16_t)eax * 8u - (uint32_t)(int16_t)eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a6u));
        t2 = xi_ld16(XI_PTR(unsigned char *, ecx));
        xi_st16(XI_PTR(unsigned char *, edx + (uint32_t)(int16_t)esi * 0x1cu + 0x1a6a4u), (uint16_t)((uint16_t)t2));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = ((uint32_t)(int16_t)esi & 0xffff0000u) | t2;
    }
    if (xi_ld16(XI_PTR(unsigned char *, ecx)) == 0xffffu)
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx));
    }
    else
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx));
        t3 = xi_ld16(XI_PTR(unsigned char *, ecx + 2u));
        xi_st16(XI_PTR(unsigned char *, edx + (uint32_t)(int16_t)esi * 0x1cu + 0x1a6a6u), (uint16_t)((uint16_t)t3));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = ((uint32_t)(int16_t)esi & 0xffff0000u) | t3;
    }
    if (xi_ld16(XI_PTR(unsigned char *, ecx + 2u)) == 0xffffu)
    {
        xi_st16(XI_PTR(unsigned char *, edx + 0x1a6a0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx))));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, edx + 0x1a6a2u)) == (uint16_t)eax)
    {
        t4 = xi_ld16(XI_PTR(unsigned char *, ecx + 2u));
        xi_st16(XI_PTR(unsigned char *, edx + 0x1a6a2u), (uint16_t)((uint16_t)t4));
        eax = (eax & 0xffff0000u) | t4;
    }
    xi_st16(XI_PTR(unsigned char *, ecx + 4u), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, ecx + 2u), (uint16_t)(0xffffu));
    return (eax & 0xffffff00u) | 1u;
}
