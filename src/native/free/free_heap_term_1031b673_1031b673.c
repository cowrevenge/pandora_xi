/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b673.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_heap_term_1031b673_1031b673.h"

void free_heap_term_1031b673(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        if (eax != 2u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            esi = 0x103d09b8u;
L_1031b6f1: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                *out_eax = eax;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032922cu))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u, 0x8000u);
                t15 = (*out_ecx);
                t16 = (*out_edx);
                eax = t14;
                ecx = t15;
                edx = t16;
            }
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0x103d09b8u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                goto L_1031b6f1;
            }
        }
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f83f8u)) <= 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebp = (XI_GLOBAL(uint32_t, 0x10329260u));
        }
        else
        {
            ebp = (XI_GLOBAL(uint32_t, 0x10329260u));
            eax = (XI_GLOBAL(uint32_t, 0x109f83fcu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = 0u;
            esi = (XI_GLOBAL(uint32_t, 0x109f83fcu)) + 0xcu;
            edi = (XI_GLOBAL(uint32_t, 0x1032922cu));
L_1031b69f: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0x100000u, 0x4000u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0u, 0x8000u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            *out_edx = t6;
            t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(t7));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if ((int32_t)(ebx + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109f83f8u)))
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                ebx = ebx + 1u;
                esi = esi + 0x14u;
                goto L_1031b69f;
            }
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f83fcu))));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329178u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
    return;
}
