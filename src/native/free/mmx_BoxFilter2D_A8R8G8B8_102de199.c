/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de199.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mmx_BoxFilter2D_A8R8G8B8_102de199.h"
#include "pnx_simd.h"

uint32_t mmx_BoxFilter2D_A8R8G8B8(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t ebp, uint32_t ecx, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if ((arg_0xc & 3u) == 0u) goto L_102de1c1;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(arg5)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t2 = pnx_gcall_at(pnx_esp, 0x102ddf3au, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg5)), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_102de1c1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    t4 = arg2 + arg4 * (uint32_t)(uintptr_t)(arg5);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x20002u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x20002u));
    { /* emms  */  }
    t5 = arg_0xc << 2u;
    arg_0xc = (uint32_t)(t5);
    { /* movq mm4, qword ptr [ebp - 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[4] = pnx_ld64(A); }
    { /* pxor mm6, mm6 */ pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_mm[6]); }
    if ((int32_t)arg2 >= (int32_t)t4)
    {
        edx = arg1;
        goto L_102de2a6;
    }
    eax = arg2;
    edx = arg1;
    loc_8 = t4;
L_102de205: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
    if ((int32_t)eax >= (int32_t)(eax + arg_0xc))
    {
        loc_10 = eax;
        loc_c = edx;
        goto L_102de28e;
    }
    ebx = eax + arg_0xc;
    esi = (uint32_t)(uintptr_t)(arg5) + eax;
    edi = eax;
    loc_10 = eax;
    eax = edx;
    loc_c = edx;
L_102de21d: ;
    { /* movq mm0, qword ptr [edi] */ uint32_t A = edi; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi] */ uint32_t A = esi; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [edi + 8] */ uint32_t A = edi + 8u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm6, qword ptr [esi + 8] */ uint32_t A = esi + 8u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* movq mm7, mm6 */ pnx_mm[7] = pnx_mm[6]; }
    { /* punpcklbw mm0, dword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[0] = mmx_punpcklbw(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckhbw mm1, qword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = mmx_punpckhbw(pnx_mm[1], pnx_ld64(A)); }
    { /* punpcklbw mm2, dword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[2] = mmx_punpcklbw(pnx_mm[2], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckhbw mm3, qword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[3] = mmx_punpckhbw(pnx_mm[3], pnx_ld64(A)); }
    { /* punpcklbw mm4, dword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[4] = mmx_punpcklbw(pnx_mm[4], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckhbw mm5, qword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[5] = mmx_punpckhbw(pnx_mm[5], pnx_ld64(A)); }
    { /* punpcklbw mm6, dword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[6] = mmx_punpcklbw(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckhbw mm7, qword ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[7] = mmx_punpckhbw(pnx_mm[7], pnx_ld64(A)); }
    { /* paddw mm0, mm1 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[1]); }
    { /* paddw mm4, mm5 */ pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_mm[5]); }
    { /* paddw mm0, mm2 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[2]); }
    { /* paddw mm4, mm6 */ pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_mm[6]); }
    { /* paddw mm0, mm3 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[3]); }
    { /* paddw mm4, mm7 */ pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_mm[7]); }
    { /* paddw mm0, qword ptr [ebp - 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_ld64(A)); }
    { /* paddw mm4, qword ptr [ebp - 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_ld64(A)); }
    { /* psraw mm0, 2 */ pnx_mm[0] = mmx_psraw(pnx_mm[0], (uint64_t)0x2u); }
    { /* psraw mm4, 2 */ pnx_mm[4] = mmx_psraw(pnx_mm[4], (uint64_t)0x2u); }
    { /* packuswb mm0, mm4 */ pnx_mm[0] = mmx_packuswb(pnx_mm[0], pnx_mm[4]); }
    { /* movq qword ptr [ecx], mm0 */ uint32_t A = eax; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    if ((int32_t)(edi + 0x10u) < (int32_t)ebx)
    {
        eax = eax + 8u;
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_102de21d;
    }
L_102de28e: ;
    if ((int32_t)(arg5 * 2u + loc_10) < (int32_t)loc_8)
    {
        eax = (uint32_t)(uintptr_t)(arg5) * 2u + loc_10;
        edx = arg6 + loc_c;
        goto L_102de205;
    }
    edx = arg6 + loc_c;
L_102de2a6: ;
    { /* emms  */  }
    *out_edx = edx;
    return 0u;
    return eax;
}
