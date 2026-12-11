/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdTextureFind_in_file_sqimImage_inner_step_102a5f90.h"

void sqrdTextureFind_in_file_sqimImage_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x102a5f99u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5f99;
    case 0x102a5fa2u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fa2;
    case 0x102a5fa4u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fa4;
    case 0x102a5facu: eax = in_eax; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fac;
    case 0x102a5fafu: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5faf;
    case 0x102a5fb3u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fb3;
    case 0x102a5fc3u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fc3;
    case 0x102a5fccu: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fcc;
    case 0x102a5fceu: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fce;
    case 0x102a5fd8u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fd8;
    case 0x102a5fe2u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fe2;
    case 0x102a5fe4u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a5fe4;
    default: break;
    }
E_102a5f90:
    if (arg1 != 0u)
    {
E_102a5f99:
        if ((XI_GLOBAL(uint32_t, 0x109a2864u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109a2864u));
E_102a5fa2:
L_102a5fa4: ;
E_102a5fa4:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > 0)
            {
E_102a5fac:
                ecx = 0u;
                edx = eax + 4u;
L_102a5faf: ;
E_102a5faf:
                if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == arg1)
                {
E_102a5fb3:
                    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (260)) == 0u)
                    {
E_102a5fc3:
                        if (ecx + 1u == xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
                        {
E_102a5fcc:
                            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
                        }
                    }
                }
E_102a5fce:
                if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
                {
                    ecx = ecx + 1u;
                    edx = edx + 4u;
                    goto L_102a5faf;
                }
            }
E_102a5fd8:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (260)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (260));
                goto L_102a5fa4;
            }
E_102a5fe2: ;
        }
    }
E_102a5fe4:
    return;
}
