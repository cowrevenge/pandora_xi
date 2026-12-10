/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101132b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtRecvGmNotice_101132b0.h"
#include "fn_10312090_10312090.h"

uint32_t FDtRecvGmNotice(uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) <= (XI_GLOBAL(uint32_t, 0x104e1710u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1710u));
        edx = (in_edx & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x104e1716u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        XI_GLOBAL(uint32_t, 0x104e1710u) = (uint32_t)(eax);
;
        XI_GLOBAL(uint32_t, 0x104e1714u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104e1716u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104e171cu) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104e171eu) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104e1720u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104e1718u) = (uint32_t)(0u);
;
        ecx = eax;
        edx = in_edx & 0xffff0000u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) != ecx) goto L_10113396;
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) <= (XI_GLOBAL(uint32_t, 0x104e1714u)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        goto L_10113396;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    if ((uint16_t)eax != (uint16_t)(XI_GLOBAL(uint32_t, 0x104e1714u)) + 1u)
    {
        eax = (uint16_t)eax;
        goto L_10113396;
    }
    eax = (uint16_t)eax;
    if ((uint16_t)edx < 0x400u)
    {
        t1 = 0x400u - (uint16_t)edx;
        t2 = 0x104e1742u + (uint16_t)edx;
        *out_ecx = arg3 + 0xcu;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        fn_10312090(t2, arg3 + 0xcu, t1, (uint16_t)edx, machine_edx, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = (XI_GLOBAL(uint32_t, 0x104e1716u));
        edi = 0x104e1742u + (XI_GLOBAL(uint32_t, 0x104e1716u));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))) >> 4u & 1u;
        zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0xcu;
        sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))) < 0;
        of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)) ^ 0xcu)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        XI_GLOBAL(uint32_t, 0x104e1716u) = (uint16_t)((uint16_t)((uint16_t)t5 + (uint16_t)(~ecx - 1u)));
;
        edx = ((t4 | t5) & 0xffff0000u) | (uint16_t)((uint16_t)t5 + (uint16_t)(~ecx - 1u));
    }
    XI_GLOBAL(uint32_t, 0x104e1714u) = (uint16_t)((uint16_t)((XI_GLOBAL(uint32_t, 0x104e1714u)) + 1u));
;
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) != 0u)
    {
        eax = (eax & 0xffffff00u) | 1u;
        goto L_10113398;
    }
    eax = (eax & 0xffffff00u) | 1u;
    XI_GLOBAL(uint32_t, 0x104e1716u) = (uint16_t)(0u);
;
    *out_edx = edx;
    return eax;
L_10113396: ;
    eax = (eax & 0xffffff00u) | 1u;
L_10113398: ;
    *out_edx = edx;
    return eax;
    return eax;
}
