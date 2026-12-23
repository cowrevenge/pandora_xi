/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotion_do_Create_wrapper_a_1027d4a0.h"
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"

uint32_t sqmoMixerMotion_do_Create_wrapper_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1027d4c7u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027d4c7;
    case 0x1027d4d0u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027d4d0;
    case 0x1027d4e4u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027d4e4;
    default: break;
    }
E_1027d4a0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    *out_eax = t4;
    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (SqmoPlaybackChannel_Create_wrapper(t4, t3, t2, t1, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t6;
        edi = t5;
    }
    else
    {
        edi = t5;
E_1027d4c7:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            goto L_1027d4e4;
        }
        eax = 0u;
L_1027d4d0: ;
E_1027d4d0:
        t7 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (76))), (uint32_t)(t7));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
        {
            eax = eax + 1u;
            goto L_1027d4d0;
        }
        eax = eax + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    }
L_1027d4e4: ;
E_1027d4e4:
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x10293060u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return edi;
    return eax;
}
