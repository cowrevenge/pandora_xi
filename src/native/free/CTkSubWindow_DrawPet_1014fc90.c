/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014fc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSubWindow_DrawPet_1014fc90.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_fn_101cb090_101cb090.h"

void CTkSubWindow_DrawPet(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (t1 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        esi = t1;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (160)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
            if (xi_ld32(self + (52)) == xi_ld32(XI_PTR(unsigned char *, esi) + (120)))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (236)));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (236));
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (236)));
                xi_st8(self + (48), (uint8_t)((uint8_t)eax));
                t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
                xi_st32(self + (52), (uint32_t)(t2));
                edx = t2;
            }
            t3 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x11u);
    t4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x30u & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x1cu));
            *out_eax = t4;
            pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((CTkTarget_fn_101cb090(t4, t3, loc_4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            eax = t5;
        }
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (528)) != 0u)
        {
            ecx = esi + 0x214u;
            edx = (XI_GLOBAL(uint32_t, 0x104e1b9cu));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x104e1b9cu));
            ecx = esi + 0x7cu;
        }
        t6 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 3u);
        t7 = ((eax & 0xffff0000u) | xi_ld16(self + (20))) + 5u;
        t8 = ((t6 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - xi_ld16(self + (20)))) - 0xdu;
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, 0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx));
    }
    return;
}
