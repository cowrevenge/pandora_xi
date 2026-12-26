/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100139e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "movie_dir_resolve_100139e0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CXiOpening_ctor_alt_100186c0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "OpeningSubtitle_IsStateFour_10018840.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

uint32_t movie_dir_resolve(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) == 0u) goto L_10013a25;
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10013ab3;
    }
    eax = eax - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (OpeningSubtitle_IsStateFour(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10456d1cu))), out_eax), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_10013ab3;
    }
    eax = t1;
    edx = t2;
    if ((XI_GLOBAL(uint32_t, 0x10456d1cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456d1cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x10456d1cu) = (uint32_t)(0u);
;
        eax = t4;
    }
    return (eax & 0xffffff00u) | 1u;
L_10013a25: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32));
        ecx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        goto L_10013a5d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32));
    ecx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    if ((int32_t)eax > 2) goto L_10013a5d;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329118u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 0x104u, 0x10456798u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    t8 = fn_10313560(0x10456798u, 0x10350324u, 0x103u, t5, t7, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_10013a71: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = Mem_AllocDefault(0x128u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        goto L_10013a9e;
    }
    eax = t14;
    edx = t15;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = CXiOpening_ctor_alt(XI_CAST(unsigned char *, eax), 0x10456798u, 0u, edx, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456d1cu) = (uint32_t)(t16);
;
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10013aac;
    }
    eax = t16;
    return (eax & 0xffffff00u) | 1u;
L_10013a5d: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = fn_10312090(0x10456798u, 0x10350310u, 0x103u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_10013a71;
L_10013a9e: ;
    XI_GLOBAL(uint32_t, 0x10456d1cu) = (uint32_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
L_10013aac: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t18;
L_10013ab3: ;
    return eax & 0xffffff00u;
    return eax;
}
