/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100edef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginProcBreak_100edef0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginProcBreak(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100edefdu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_100edefd;
    case 0x100edf02u: eax = in_eax; ecx = (*out_ecx); goto E_100edf02;
    case 0x100edf22u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_100edf22;
    case 0x100edf27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100edf27;
    case 0x100edf58u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100edf58;
    case 0x100edf5du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100edf5d;
    case 0x100edf83u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100edf83;
    case 0x100edf9cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100edf9c;
    default: break;
    }
E_100edef0:
    if ((XI_GLOBAL(uint32_t, 0x104ca430u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104ca430u));
E_100edefd:
        if (eax != 2u) goto L_100edf22;
E_100edf02:
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
        *out_ecx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (ntTcpDLLRequestDeleteObject(t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(1u);
;
        ecx = t2;
L_100edf27: ;
E_100edf27:
        t3 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ntTcpDLLStatus(0u, XI_CAST(unsigned char *, ecx), t4, t3, in_ebx, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
            edx = (XI_GLOBAL(uint32_t, 0x104df770u));
            goto L_100edf83;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100edf58: ;
E_100edf58:
        if (ecx == 0xffffffffu) goto L_100edf83;
E_100edf5d:
        t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t5), t5, eax, in_ebx, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, t5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
            edx = (XI_GLOBAL(uint32_t, 0x104df770u));
            goto L_100edf58;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100edf83: ;
E_100edf83:
        xi_st32(XI_PTR(unsigned char *, edx) + (79504), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (ntTcpDLLEnd(&pnx_callee_eax), 0u);
        XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(0u);
;
    }
L_100edf9c: ;
E_100edf9c:
    return 1u;
L_100edf22: ;
E_100edf22:
    if (eax != 1u) goto L_100edf9c;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_100edf27;
    return eax;
}
