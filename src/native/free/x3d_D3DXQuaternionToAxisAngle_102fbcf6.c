/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fbcf6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionToAxisAngle_102fbcf6.h"
#include "pnx_simd.h"

void x3d_D3DXQuaternionToAxisAngle(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    { /* movq mm7, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [ecx] */ uint32_t A = arg1; pnx_mm[5] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* pfmul mm5, mm5 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[5]); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfadd mm5, mm1 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[1]); }
    { /* pfacc mm5, mm5 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[5]); }
    { /* pfcmpge mm7, mm5 */ pnx_mm[7] = n3d_pfcmpge(pnx_mm[7], pnx_mm[5]); }
    { /* pfrsqrt mm1, mm5 */ pnx_mm[1] = n3d_pfrsqrt(pnx_mm[1], pnx_mm[5]); }
    eax = in_eax;
    { /* movd eax, mm7 */ eax = (uint32_t)((uint32_t)pnx_mm[7]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    if (eax != 0u)
    {
        { /* pxor mm1, mm1 */ pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_mm[1]); }
        if (arg2 != 0u)
        {
            { /* movq mm0, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[0] = pnx_ld64(A); }
            { /* movq qword ptr [edx + 4], mm1 */ uint32_t A = arg2 + 4u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
            { /* movd dword ptr [edx], mm0 */ uint32_t A = arg2; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        }
        if (arg3 == 0u)
        {
            edx = arg2;
        }
        else
        {
            { /* movd dword ptr [ecx], mm1 */ uint32_t A = arg3; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
            edx = arg2;
        }
    }
    else
    {
        { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
        if (arg2 != 0u)
        {
            { /* pfrsqit1 mm1, mm5 */ pnx_mm[1] = n3d_pfrsqit1(pnx_mm[1], pnx_mm[5]); }
            { /* pfrcpit2 mm1, mm4 */ pnx_mm[1] = n3d_pfrcpit2(pnx_mm[1], pnx_mm[4]); }
            { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
            { /* movq qword ptr [edx], mm2 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
            { /* movd dword ptr [edx + 8], mm1 */ uint32_t A = arg2 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
        }
        if (arg3 == 0u)
        {
            edx = arg2;
        }
        else
        {
            { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
            *out_eax = eax;
            *out_edx = arg2;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = ((uint32_t (*)(void))(uintptr_t)0x1030a000u)();
            t2 = in_edx;
            { /* pfmul mm0, qword ptr [0x10348488] */ uint32_t A = 0x10348488u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movd dword ptr [ecx], mm0 */ uint32_t A = arg3; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
            eax = t1;
            edx = t2;
        }
    }
    { /* femms  */  }
    *out_edx = edx;
    return;
}
