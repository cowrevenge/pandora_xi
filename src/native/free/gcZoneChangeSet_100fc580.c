/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneChangeSet_100fc580.h"
#include "enDirCliToNet_100dd970.h"
#include "enQueSet_100ddd20.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcZoneChangeSet(uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d11;
    double d16;
    double d7;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100fc59e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xbu, 1u, 1u, (*out_ecx), 0u, edx, edx, 0xbu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        esi = t1;
        goto L_100fc5a2;
    }
    eax = t1;
    edx = t2;
L_100fc59e: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100fc5a2: ;
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(2u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246584));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246588));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t4));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246592)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d7);
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t8));
    *out_ecx = t9;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t10 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246596)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t12));
    t15 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246600)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246604));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = t18;
    t19 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t20 = (enDirCliToNet(XI_CAST(unsigned char *, (*out_ecx)), t18, edx, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (27), (uint8_t)((uint8_t)t20));
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = (enQueSet(esi, 0x1cu, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = gcZoneFlgOrSet(2u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
    return eax;
}
