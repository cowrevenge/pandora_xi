/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317199.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_endstdio_10317199_10317199.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312eed_10312eed.h"
#include "free_flushall_103188a1_103188a1.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_endstdio_10317199(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)((free_flushall_103188a1((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x109b26fcu)) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_103171ac;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 2u, in_ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)) <= 3)
    {
        eax = t4;
        ecx = 2u;
        edx = t5;
        ebx = 0u;
    }
    else
    {
        edx = t5;
        ecx = 2u;
        ebx = 0u;
        edi = 3u;
L_10321f0a: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
            esi = edi << 2u;
            if ((xi_ld8(XI_PTR(unsigned char *, eax) + (12)) & 0x83u) != 0u)
            {
                *out_edi = edi;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t6 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
                t7 = (*out_edx);
                if (t6 == 0xffffffffu)
                {
                    ecx = eax;
                    eax = t6;
                    edx = t7;
                }
                else
                {
                    ecx = eax;
                    eax = t6;
                    edx = t7;
                    ebx = ebx + 1u;
                }
            }
            if ((int32_t)edi >= 20)
            {
                t8 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109f8414u)))) + 0x20u;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292f4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                t11 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109f8414u))));
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = (fn_10312eed(XI_CAST(unsigned char *, t9), t11, 0u, ebx, edi, t10, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t12 = (*out_edx);
                t13 = (XI_GLOBAL(uint32_t, 0x109f8414u));
                xi_st32(XI_PTR(unsigned char *, esi + t13), (uint32_t)(0u));
                eax = t13;
                ecx = t11;
                edx = t12;
            }
        }
        if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)))
        {
            edi = edi + 1u;
            goto L_10321f0a;
        }
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = free_unlock_1031d077(2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t14;
    return ebx;
L_103171ac: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
