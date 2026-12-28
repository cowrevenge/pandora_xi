/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_OnKeyDown_inner_step_10224320.h"
#include "KaMenuAbilitySel_OnKeyDown_inner_step_inner_step_102240b0.h"

uint32_t KaMenuAbilitySel_OnKeyDown_inner_step(unsigned char *self, uint32_t in_df, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t zf;
    if ((int32_t)xi_ld32(self + (48)) < 0) goto L_10224338;
    eax = xi_ld32(self + (48));
    if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_10224338;
    ecx = eax * 8u + xi_ld32(self + (32));
L_1022433a: ;
    if ((int32_t)xi_ld32(self + (108)) < 0) goto L_1022434e;
    eax = xi_ld32(self + (108));
    if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_1022434e;
    eax = eax * 8u + xi_ld32(self + (32));
L_10224350: ;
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
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= xi_ld32(XI_PTR(unsigned char *, ecx) + (0)))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ebx = (XI_GLOBAL(uint32_t, 0x10667150u));
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667150u)) + 0x160u;
                cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                zf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667150u)) + 0x160u));
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667150u)) + 0x160u)));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                if (!(cf || zf))
                {
                    eax = eax - edx;
L_10224392: ;
                    t1 = xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t1));
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        ecx = (ecx & 0xffff0000u) | t1;
                        edi = edi - 2u;
                        goto L_10224392;
                    }
                    eax = eax - 1u;
                }
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ebx = (XI_GLOBAL(uint32_t, 0x10667150u));
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667150u)) + 0x160u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x10667150u)) + 0x160u)));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                esi = eax * 2u + ebx + 0x162u;
                ecx = edx - eax;
                while (ecx) { xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u); ecx--; }
            }
            xi_st16(XI_PTR(unsigned char *, ebx + edx * 2u + 0x160u), (uint16_t)((uint16_t)loc_4));
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984));
            t3 = xi_ld32(self + (100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (KaMenuAbilitySel_OnKeyDown_inner_step_inner_step((uint32_t *)(uintptr_t)(uintptr_t)(self), t3, t2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
        }
    }
    return (uint32_t)(eax);
L_10224338: ;
    ecx = 0u;
    goto L_1022433a;
L_1022434e: ;
    eax = 0u;
    goto L_10224350;
}
