/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102be297.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_background_102be297.h"
#include "png_warning_102bca0a.h"

uint32_t png_set_background(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double arg_0x14, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (112), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (112)) | 0x80u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 + 0x138u), (uint32_t)(uintptr_t)(arg2), 0xau, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t3 = (*out_edx);
        d4 = arg_0x14;
        xi_stf32(XI_PTR(unsigned char *, arg1) + (308), (float)((float)d4));
        xi_st8(XI_PTR(unsigned char *, arg1) + (304), (uint8_t)((uint8_t)arg3));
        xi_st32(XI_PTR(unsigned char *, arg1) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) | (-(arg4 != 0u) & 0x100u)));
        if (arg4 == 0u)
        {
            edx = t3;
            goto L_102be300;
        }
        edx = t3;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (294)) & 2u) == 0u)
        {
            eax = -(arg4 != 0u) & 0x100u;
            goto L_102be310;
        }
        eax = -(arg4 != 0u) & 0x100u;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t1 = png_warning(0u, arg1, 0x103c7fa4u, eax, in_esi, in_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_102be314: ;
    *out_edx = edx;
    return eax;
L_102be300: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (2)) != xi_ld16(XI_PTR(unsigned char *, arg2) + (4)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
        goto L_102be314;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
    if ((uint16_t)eax != xi_ld16(XI_PTR(unsigned char *, arg2) + (6))) goto L_102be314;
L_102be310: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (105), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (105)) | 8u));
    goto L_102be314;
}
