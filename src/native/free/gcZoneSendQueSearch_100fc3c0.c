/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "enQueSearch2_100dda60.h"

uint32_t gcZoneSendQueSearch(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        edx = in_edx;
        goto L_100fc4ac;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int32_t)arg_0x4 >= 288)
    {
        edx = in_edx;
        goto L_100fc4ac;
    }
    esi = arg_0x4;
    if (arg2 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100fc495;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u + 0x41b4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u + 0x41b4u));
        edx = in_edx;
        goto L_100fc47e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u + 0x41b4u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    if (t1 <= xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) + xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u)))
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) + xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        eax = -(0x7fffffffu < xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) + xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u)) - t3) + 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) + xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u)) - t3;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) + xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t2 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        eax = 0x7fffffffu < t2 - xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43e34u)) - xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x41b4u));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = 0x7fffffffu;
    }
    if (eax != 0u) goto L_100fc4ac;
L_100fc47e: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t4 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + t5 + 0x41b4u), (uint32_t)(t4));
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = t5;
L_100fc495: ;
    *out_eax = eax + 0x10u;
    *out_ecx = ecx;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = enQueSearch2(0u, eax + 0x10u, esi, arg2, arg3, eax, in_ebp, ecx, in_edi, edx, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100fc4b1;
    }
    edx = t8;
L_100fc4ac: ;
    *out_edx = edx;
    return 0u;
L_100fc4b1: ;
    t9 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(esi & 0x1ffu));
    t10 = (ecx & 0xffff0000u) | t9;
    arg_0x4 = (uint32_t)(t10);
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    *out_edx = edx;
    return eax;
    return eax;
}
