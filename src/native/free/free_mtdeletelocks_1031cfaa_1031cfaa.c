/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031cfaa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"
#include "fn_10312eed_10312eed.h"

void free_mtdeletelocks_1031cfaa(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x103d29e0u;
    edi = (XI_GLOBAL(uint32_t, 0x103292f4u));
L_1031cfb7: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (esi != 0x103d2a24u)
        {
            if (esi != 0x103d2a14u)
            {
                if (esi != 0x103d2a04u)
                {
                    if (esi != 0x103d29e4u)
                    {
                        *out_eax = eax;
                        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                        t2 = (*out_ecx);
                        t3 = (*out_edx);
                        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        pnx_esp = pnx_sp0_src - 0x8u;
                        t5 = (fn_10312eed(XI_CAST(unsigned char *, t2), t4, 0u, 0u, edi, t3, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t6 = (*out_edx);
                        eax = t5;
                        ecx = t4;
                        edx = t6;
                    }
                }
            }
        }
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x103d2aa0u)
    {
        esi = esi + 4u;
        goto L_1031cfb7;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a04u))));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a14u))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a24u))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d29e4u))));
    return;
}
