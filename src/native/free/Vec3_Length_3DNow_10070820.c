/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Vec3_Length_3DNow_10070820.h"
#include "pnx_simd.h"

void Vec3_Length_3DNow(uint32_t in_ecx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    uint32_t ecx = in_ecx, esi = in_esi;

    esp -= 4u; xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(ecx));                            /* 10070820 push ecx */
    esp -= 4u; xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(esi));                            /* 10070821 push esi */
    /* 10070822: femms - nothing, in the machine's own lowering as in this one */
    esi = xi_ld32(XI_PTR(unsigned char *, esp) + (12));                               /* 10070824 mov esi,[esp+0xc] - the three floats */
    pnx_mm[0] = pnx_ld64(esi);                                 /* 10070828 movq mm0,[esi] */
    pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8));        /* 1007082b movd mm1,[esi+8] */
    pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]);             /* 1007082f pfmul mm0,mm0 */
    pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]);             /* 10070833 pfmul mm1,mm1 */
    pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]);             /* 10070837 pfacc mm0,mm1 */
    pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_mm[2]);              /* 1007083b pxor mm2,mm2 */
    pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]);             /* 1007083e pfacc mm0,mm2 - folds the third lane in */
    xi_st32(XI_PTR(unsigned char *, esp) + (4), (uint32_t)((uint32_t)(uint32_t)pnx_mm[0]));         /* 10070842 movd [esp+4],mm0 - the scratch slot is the
                                                            word the `push esi` left */
    /* 10070847: femms - again nothing */
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, esp) + (4)));                    /* 10070849 fld dword ptr [esp+4] */
    {                                                     /* 1007084d fsqrt, in place on st(0) */
        double v = xi_fpop(pnx_st, pnx_top);
        xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(v)));
    }
    esi = xi_ld32(XI_PTR(unsigned char *, esp) + (0)); esp += 4u;                           /* 1007084f pop esi - the word pushed, so the entry's */
    ecx = xi_ld32(XI_PTR(unsigned char *, esp) + (0)); esp += 4u;                           /* 10070850 pop ecx */
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp));                                         /* 10070851 ret 4 is `esp += 8; REGS_STORE; X87_STORE`
                                                            - the adapter does the pop, this publishes the rest */
    *out_esi = esi;
    *out_ecx = ecx;
}
