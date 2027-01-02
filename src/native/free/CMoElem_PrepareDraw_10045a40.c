/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoElem_PrepareDraw_10045a40.h"

uint32_t CMoElem_PrepareDraw(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t pnx_sp0_src)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d8;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u);
    t2 = xi_ld32(self + (88));
    t3 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-24)));
    t4 = pnx_gcall(0x10044ae0u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        ebx = t2;
        edi = t3;
        goto L_10045a6c;
    }
    eax = t4;
    return (eax & 0xffffff00u) | 1u;
L_10045a6c: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t6 = pnx_gcall(0x10044f10u, 0x0u, 0u, 0u, 0u, 0u);
    t7 = machine_edx;
    d8 = (double)xi_ldf32(self + (312));
    if (d8 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t7;
        goto L_10045a99;
    }
    eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    xi_st32(self + (312), (uint32_t)(0x3f800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
L_10045a99: ;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x10044d40u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    t9 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t10 = pnx_gcall(0x10045190u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t9));
    t11 = machine_edx;
    *out_edx = t11;
    t12 = pnx_gcall(0x10045920u, 0x0u, 0u, 0u, 0u, 0u);
    t13 = machine_edx;
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
    }
    else
    {
        eax = t12;
        edx = t13;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t14 = pnx_gcall(0x100458f0u, 0x0u, 0u, 0u, 0u, 0u);
        eax = t14;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
    return eax;
}
