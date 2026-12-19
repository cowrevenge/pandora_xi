/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxDuplicate_step_sqVtxCheckFieldSize_102a9650.h"

void sqVtxDuplicate_step_sqVtxCheckFieldSize(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (20)) != 0u)
    {
        eax = arg_0x8;
        t1 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(t2));
        arg_0x8 = (uint32_t)(eax + 0x54u);
        arg_0x4 = (uint32_t)(eax - t1);
        ecx = eax + 0x54u;
        eax = eax - t1;
        edx = t2;
        ebp = t1 + 0x18u;
        esi = 0u;
        edi = t1;
L_102a9685: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + ebp)) != 0u)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, eax + ebp));
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != ebx)
            {
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                pnx_gcall(0x102a9a10u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
                t4 = (*out_ecx);
                ecx = t4;
            }
            t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
            *out_edx = arg_0x8;
            t6 = arg_0x8;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x102a9910u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(ebx));
            t7 = (*out_edx);
            edx = t7;
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall(0x102a9a10u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
            t3 = (*out_edx);
            edx = t3;
        }
        t8 = arg_0x8 + 4u;
        arg_0x8 = (uint32_t)(t8);
        if ((int32_t)(esi + 1u) < 12)
        {
            ecx = t8;
            ebp = ebp + 4u;
            esi = esi + 1u;
            goto L_102a9681;
        }
    }
    return;
L_102a9681: ;
    eax = arg_0x4;
    goto L_102a9685;
}
