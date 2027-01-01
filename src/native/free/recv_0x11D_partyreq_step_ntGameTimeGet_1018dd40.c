/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018dd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x11D_partyreq_step_ntGameTimeGet_1018dd40.h"
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"
#include "ntGameTimeGet_101039e0.h"

void recv_0x11D_partyreq_step_ntGameTimeGet(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in0_ebp = (*out_ebp);
    uint32_t in_ebp = in0_ebp;
    uint32_t cf;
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
    uint32_t t9;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) <= 0)
    {
        ecx = param_1;
        edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
        goto L_1018dd98;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
    ecx = param_1;
    ebx = param_1;
    ebp = 0u;
    edi = param_1 + 8u;
L_1018dd59: ;
    eax = edi;
    esi = param_2;
L_1018dd5f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_1018dd83;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)ecx == 0u) goto L_1018dd7f;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_1018dd83;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1018dd5f;
    }
L_1018dd7f: ;
    eax = 0u;
L_1018dd88: ;
    if (eax == 0u) goto L_1018ddeb;
    if ((int32_t)(ebp + 1u) < (int32_t)edx)
    {
        ebp = ebp + 1u;
        edi = edi + 0x14u;
        goto L_1018dd59;
    }
L_1018dd98: ;
    if ((int32_t)edx < 64)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(edx + 1u));
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) - 1u) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) - 1u;
        edx = eax;
        edi = eax * 0x14u + param_1 + 8u;
L_1018ddb2: ;
        t7 = edi;
        esi = t7 - 0x14u;
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        if (edx != 1u)
        {
            edx = edx - 1u;
            edi = t7 - 0x14u;
            goto L_1018ddb2;
        }
    }
    eax = param_2;
L_1018ddcc: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_2 + 8u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_1018ddcc;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t8;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t9 = (ntGameTimeGet((pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t9;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(eax));
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    { *out_eax = 1u; return; }
L_1018dd83: ;
    eax = -cf + 1u - cf;
    goto L_1018dd88;
L_1018ddeb: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x14u + param_1 + 0x18u));
    *out_eax = ebp * 5u;
    *out_ecx = t1;
    { pnx_callee_eax = (*out_eax); t2 = (FsReadingPages_wraps_ntGameTimeGet(t1, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    esi = ebp * 0x14u + param_1;
    if (eax < 0xb4u)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 2u;
    }
    if ((int32_t)ebp > 0)
    {
        edx = ebp;
        edi = esi + 8u;
L_1018de1a: ;
        t4 = edi;
        esi = t4 - 0x14u;
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        if (edx != 1u)
        {
            edx = edx - 1u;
            edi = t4 - 0x14u;
            goto L_1018de1a;
        }
    }
    eax = param_2;
L_1018de38: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_2 + 8u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_1018de38;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t5;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t6 = (ntGameTimeGet((pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t6;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(eax));
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    { *out_eax = ebx; return; }
}
