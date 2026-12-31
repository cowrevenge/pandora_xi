/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_in_file_chasm_b_10273940.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "sqMemFree_10276110.h"

uint32_t SceneRecord_in_file_chasm_b(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            sqMemFree(eax, 0x103b24f4u, 0x78u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
            edx = t1;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            }
            else
            {
                ebx = 0u;
                edi = 0u;
L_1027398a: ;
                t2 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 8u;
                *out_ecx = t2;
                pnx_esp = pnx_sp0_src - 0x8u;
                Chn_ReleaseIfSet((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t2)), (pnx_esp - 0x8u), t2, (uint32_t *)(uintptr_t)(t2), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t3 = (*out_ecx);
                t4 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 0x70u;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                pnx_esp = pnx_sp0_src - 0x10u;
                Chn_ReleaseIfSet((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t4)), (pnx_esp - 0x8u), t4, (uint32_t *)(uintptr_t)(t4), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t6 = (*out_edx);
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
                {
                    edx = t6;
                    ebx = ebx + 1u;
                    edi = edi + 0xd8u;
                    goto L_1027398a;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                edx = t6;
            }
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            pnx_esp = pnx_sp0_src - 0x14u;
            sqMemFree(t7, 0x103b24f4u, 0x86u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
        }
    }
    return (uint32_t)(eax);
}
