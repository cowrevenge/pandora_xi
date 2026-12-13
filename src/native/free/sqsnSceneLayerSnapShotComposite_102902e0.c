/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102902e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneLayerSnapShotComposite_102902e0.h"
#include "SqgxTextureImage_CompositeBlendPasses_102813d0.h"

void sqsnSceneLayerSnapShotComposite(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[344];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 304;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t3;
    double x0;
;
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0xbf7cb3f6u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0xba67ff58u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0xbf489396u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0xbf2c0757u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0xbe31f96au));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x3eec2dcfu));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0xbf376b6eu));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x3e925d29u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x3f6af7d3u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x3f77abebu));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf1ae32eu));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3e13393bu));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbef54de8u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3ebb3d6cu));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3eb9dd7fu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0xbf1a933au));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x3eb8956cu));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x3f5b5bb4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0xbf0b0718u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0xbec31d93u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0xbee24dd3u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f07f716u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x3d352114u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x3f4be39fu));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0xbdcf31b1u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xbe3e3971u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xbeff9df5u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xbe22c94bu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f06b713u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f230f49u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x3f7417ecu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    eax = 0u;
    ecx = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
L_10290408: ;
    d1 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), (uint32_t)((float)d2));
    if ((int32_t)(eax + 8u) < 128)
    {
        eax = eax + 8u;
        goto L_10290408;
    }
    eax = eax + 8u;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t3));
    xi_stf32(pnx_sp0 + (-268), (float)((float)(double)(float)(double)(int32_t)t3));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-276), xi_ld32(pnx_sp0 + (-264)));
    (SqgxTextureImage_CompositeBlendPasses(0u, XI_CAST(unsigned char *, t3), cow_f2bits((double)(float)(double)(int32_t)t3), ecx, in_edi, in_edx, in_esi, in_edi, in_edx, in_esi, t3, cow_f2bits((double)(float)(double)(int32_t)t3), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}
