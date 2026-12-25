/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CreateD3DHolder_10002f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "Gfx_D3DHolder_ctor_10003070.h"
#include "Gfx_fill_present_parameters_10003110.h"

uint32_t Gfx_CreateD3DHolder(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = Allocator_Generic(0x478u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1000302f;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (Gfx_D3DHolder_ctor(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    XI_GLOBAL(uint32_t, 0x103d3cbcu) = (uint32_t)(t3);
;
    if (t3 == 0u)
    {
        eax = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    }
    else
    {
        eax = t3;
        *out_eax = eax;
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = Gfx_fill_present_parameters(0u, XI_CAST(unsigned char *, eax), arg1, arg2, arg3, arg4, arg5, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        if ((uint8_t)t4 == 0u)
        {
            eax = t4;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t4 << 0x18u);
        }
        else
        {
            eax = t4;
            edx = t5;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t4 << 0x18u);
            if ((uint8_t)arg5 == 1u)
            {
                edx = (edx & 0xffffff00u) | 1u;
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cbcu))) + (1104)) == 0x8086u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x103d3cbcu));
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (1108)) == 0x2562u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (1108));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (1108));
                        if (eax != 0x1132u)
                        {
                            if (eax != 0x7121u)
                            {
                                if (eax != 0x7123u)
                                {
                                    if (eax != 0x7125u)
                                    {
                                        if (eax != 0x7127u)
                                        {
                                            if (eax != 0x3577u)
                                            {
                                                if (eax != 0x3582u)
                                                {
                                                    xi_st8(XI_PTR(unsigned char *, ecx) + (1140), (uint8_t)((uint8_t)edx));
                                                    ecx = (XI_GLOBAL(uint32_t, 0x103d3cbcu));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (1104)) == 0x8086u)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (1108)) == 0x2582u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (1108));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (1108));
                            if (eax != 0x2782u)
                            {
                                if (eax != 0x2572u)
                                {
                                    if (eax != 0x3582u)
                                    {
                                        if (eax != 0x2562u)
                                        {
                                            if (eax != 0x3577u)
                                            {
                                                xi_st8(XI_PTR(unsigned char *, ecx) + (1140), (uint8_t)((uint8_t)edx));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (eax & 0xffffff00u) | loc_4 >> 0x18u;
L_1000302f: ;
    XI_GLOBAL(uint32_t, 0x103d3cbcu) = (uint32_t)(0u);
;
    return eax & 0xffffff00u;
    return eax;
}
