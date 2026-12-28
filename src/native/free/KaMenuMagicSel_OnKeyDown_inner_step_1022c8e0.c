/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_OnKeyDown_inner_step_1022c8e0.h"
#include "KaMenuMagicSel_OnKeyDown_inner_step_inner_step_1022c690.h"

uint32_t KaMenuMagicSel_OnKeyDown_inner_step(unsigned char *self, uint32_t in_df, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax = 0u;
    uint32_t ebx;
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
    uint32_t zf;
    if ((int32_t)xi_ld32(self + (48)) < 0)
    {
        edx = xi_ld32(self + (112));
        goto L_1022c8fb;
    }
    eax = xi_ld32(self + (48));
    edx = xi_ld32(self + (112));
    if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_1022c8fb;
    ecx = eax * 8u + xi_ld32(self + (32));
L_1022c8fd: ;
    if ((int32_t)edx < 0) goto L_1022c90e;
    if ((int32_t)edx >= (int32_t)xi_ld32(self + (68))) goto L_1022c90e;
    eax = edx * 8u + xi_ld32(self + (32));
L_1022c910: ;
    if (ecx == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        if (eax == 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667a7cu)) + 0x80u));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= xi_ld32(XI_PTR(unsigned char *, ecx) + (0)))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ebx = (XI_GLOBAL(uint32_t, 0x10667a7cu));
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667a7cu)) + 0x80u;
                cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                zf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                ecx = t1;
                loc_4 = t1;
                if (!(cf || zf))
                {
                    eax = eax - edx;
                    esi = in_esi;
L_1022c951: ;
                    t2 = xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t2));
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        esi = (esi & 0xffff0000u) | t2;
                        edi = edi - 2u;
                        goto L_1022c951;
                    }
                }
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ebx = (XI_GLOBAL(uint32_t, 0x10667a7cu));
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667a7cu)) + 0x80u;
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                loc_4 = t1;
                esi = eax * 2u + ebx + 0x82u;
                ecx = edx - eax;
                while (ecx) { xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u); ecx--; }
                ecx = loc_4;
            }
            xi_st16(XI_PTR(unsigned char *, ebx + edx * 2u + 0x80u), (uint16_t)((uint16_t)ecx));
            t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a7cu))) + (2176));
            t4 = xi_ld32(self + (104));
            t5 = xi_ld32(self + (100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (KaMenuMagicSel_OnKeyDown_inner_step_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), t5, t4, t3), 0u);
        }
    }
    return (uint32_t)(eax);
L_1022c8fb: ;
    ecx = 0u;
    goto L_1022c8fd;
L_1022c90e: ;
    eax = 0u;
    goto L_1022c910;
}
