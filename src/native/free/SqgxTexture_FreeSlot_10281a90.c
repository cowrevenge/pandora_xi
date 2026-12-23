/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_FreeSlot_10281a90.h"

void SqgxTexture_FreeSlot(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099d630u + arg1 * 0x28u)) != 0xffffffffu)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + arg1 * 0x28u));
        xi_st32(XI_PTR(unsigned char *, 0x1099d630u + arg1 * 0x28u), (uint32_t)(0xffffffffu));
        if (t1 == 0u)
        {
            eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
            t4 = (*out_ecx);
            eax = t3;
            ecx = t4;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + arg1 * 0x28u)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + arg1 * 0x28u));
            pnx_esp = pnx_sp0_src - 0x4u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
        }
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x109a261cu)) > 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109a261cu));
            ecx = 0x1099d608u + eax * 0x28u;
L_10281ae1: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0xffffffffu) goto L_10281aee;
            if ((int32_t)(eax - 1u) > 0)
            {
                eax = eax - 1u;
                ecx = ecx - 0x28u;
                goto L_10281ae1;
            }
            eax = eax - 1u;
L_10281aee: ;
            XI_GLOBAL(uint32_t, 0x109a261cu) = (uint32_t)(eax);
;
        }
    }
    return;
}
