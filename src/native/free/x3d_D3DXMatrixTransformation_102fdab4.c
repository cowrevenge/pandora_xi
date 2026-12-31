/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fdab4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixTransformation_102fdab4.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixTransformation(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const unsigned char *sp1 = pnx_sp0 + (-200);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg4 == 0u)
    {
        { /* movd mm1, dword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
        { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
        { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
        { /* punpckldq mm2, mm1 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[1]); }
        { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
        { /* movq qword ptr [eax + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movq qword ptr [eax + 0x20], mm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movq qword ptr [eax + 0x28], mm1 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
        { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movq qword ptr [eax + 0x38], mm2 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    }
    else
    {
        if (arg3 == 0u)
        {
            { /* movq mm1, qword ptr [0x10348460] */ uint32_t A = 0x10348460u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq mm2, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[2] = pnx_ld64(A); }
            { /* movd mm4, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pxor mm5, mm5 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[5]); }
            { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
            { /* punpckldq mm2, mm5 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[5]); }
            { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
            { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
            { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
            { /* movq qword ptr [eax + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [eax + 0x10], mm5 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
            { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [eax + 0x20], mm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [eax + 0x28], mm4 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
            { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [eax + 0x38], mm1 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
        }
        else
        {
            { /* movq mm1, qword ptr [0x10348460] */ uint32_t A = 0x10348460u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq mm2, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[2] = pnx_ld64(A); }
            { /* movd mm4, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pxor mm5, mm5 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[5]); }
            { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
            { /* punpckldq mm2, mm5 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[5]); }
            { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
            { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
            { /* movq qword ptr [esp], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
            { /* movq qword ptr [esp + 8], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [esp + 0x10], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
            { /* movq qword ptr [esp + 0x18], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [esp + 0x20], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [esp + 0x28], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
            { /* movq qword ptr [esp + 0x30], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [esp + 0x38], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
            { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
            { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
            { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
            { /* pfadd mm0, mm0 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[0]); }
            { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
            { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
            { /* pfadd mm1, mm1 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[1]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
            { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* punpckldq mm1, mm0 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[0]); }
            { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
            { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
            { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
            { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
            { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
            { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
            { /* pfmul mm6, mm4 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[4]); }
            { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
            { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
            { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
            { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
            { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* pfadd mm7, mm3 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[3]); }
            { /* pfacc mm3, mm3 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[3]); }
            { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
            { /* punpckhdq mm6, mm5 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[5]); }
            { /* pfsubr mm3, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_ld64(A)); }
            { /* pfsubr mm7, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[7] = n3d_pfsubr(pnx_mm[7], pnx_ld64(A)); }
            { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
            { /* pfadd mm1, mm6 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[6]); }
            { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* pfsub mm4, mm6 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[6]); }
            { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
            { /* pfadd mm2, mm5 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[5]); }
            { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
            { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
            { /* punpckldq mm2, mm0 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
            { /* punpckldq mm4, mm7 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[7]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* movq qword ptr [eax + 0x18], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
            { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
            { /* punpckldq mm0, dword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = mmx_punpckldq(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
            { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
            { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
            { /* movq qword ptr [eax + 0x10], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
            { /* punpckhdq mm7, mm1 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[1]); }
            { /* punpckldq mm6, mm3 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[3]); }
            { /* movq qword ptr [eax], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
            { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            if (arg2 == 0u)
            {
                { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm3, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[3] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
                { /* punpckldq mm0, mm1 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[1]); }
                { /* punpckhdq mm2, mm1 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[1]); }
                { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
                { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq mm6, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm3, mm4 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[4]); }
                { /* movq mm7, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[7] = pnx_ld64(A); }
                { /* movq mm0, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
                { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
                { /* movq mm1, mm6 */ pnx_mm[1] = pnx_mm[6]; }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq qword ptr [eax + 0x38], mm5 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
                { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
                { /* movq mm4, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
                { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
                { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
                { /* punpckhdq mm0, mm4 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[4]); }
                { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
                { /* movq qword ptr [eax + 0x30], mm1 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
                { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [eax + 8], mm2 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            }
            else
            {
                { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm3, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[3] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
                { /* punpckldq mm0, mm1 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[1]); }
                { /* punpckhdq mm2, mm1 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[1]); }
                { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
                { /* movq qword ptr [esp + 0x80], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [esp + 0x90], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq mm6, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm3, mm4 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[4]); }
                { /* movq mm7, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[7] = pnx_ld64(A); }
                { /* movq mm0, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
                { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
                { /* movq mm1, mm6 */ pnx_mm[1] = pnx_mm[6]; }
                { /* movq qword ptr [esp + 0xa8], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq qword ptr [esp + 0xb8], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
                { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
                { /* movq mm4, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
                { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
                { /* movq qword ptr [esp + 0xa0], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
                { /* punpckhdq mm0, mm4 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[4]); }
                { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
                { /* movq qword ptr [esp + 0xb0], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
                { /* movq qword ptr [esp + 0x98], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [esp + 0x88], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq mm3, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[3] = pnx_ld64(A); }
                { /* movd mm4, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
                { /* movd mm1, dword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
                { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
                { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* punpckldq mm2, mm1 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[1]); }
                { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
                { /* movq qword ptr [eax + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [eax + 0x20], mm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq qword ptr [eax + 0x28], mm1 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
                { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
                { /* pfsub mm0, mm3 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[3]); }
                { /* movq qword ptr [eax + 0x38], mm2 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
                { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[4] = pnx_ld64(A); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x88] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x98] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0xa8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0xb8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x88] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x98] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0xa8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0xb8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x88] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x98] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0xa8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0xb8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x88] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x98] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0xa8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0xb8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-200)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-184)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
                { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
                { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
                { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
                { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
                { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
                { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
                { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
                { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
                { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
                { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
                { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
                { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
                { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
                { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
                { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
                { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
                { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
                { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
                { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
                { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
                { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
                { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
                { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
                { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
                { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
                { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
                { /* movq mm1, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[1] = pnx_ld64(A); }
                { /* movd mm2, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
                { /* movd mm3, dword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
                { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
                { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
                { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
                { /* movd dword ptr [eax + 0x38], mm2 */ uint32_t A = arg1 + 0x38u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[2]))); }
            }
        }
    }
    if (arg6 != 0u)
    {
        { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg6; pnx_mm[0] = pnx_ld64(A); }
        { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg6 + 8u; pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        { /* pfadd mm0, mm0 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[0]); }
        { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
        { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
        { /* pfadd mm1, mm1 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[1]); }
        { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
        { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
        { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
        { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
        { /* punpckldq mm1, mm0 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[0]); }
        { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
        { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
        { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
        { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
        { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
        { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
        { /* pfmul mm6, mm4 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[4]); }
        { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
        { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
        { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
        { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
        { /* movq qword ptr [esp + 0x70], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* pfadd mm7, mm3 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[3]); }
        { /* pfacc mm3, mm3 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[3]); }
        { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
        { /* punpckhdq mm6, mm5 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[5]); }
        { /* pfsubr mm3, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_ld64(A)); }
        { /* pfsubr mm7, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[7] = n3d_pfsubr(pnx_mm[7], pnx_ld64(A)); }
        { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
        { /* pfadd mm1, mm6 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[6]); }
        { /* movq qword ptr [esp + 0x68], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
        { /* pfsub mm4, mm6 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[6]); }
        { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
        { /* pfadd mm2, mm5 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[5]); }
        { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
        { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
        { /* punpckldq mm2, mm0 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[0]); }
        { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
        { /* punpckldq mm4, mm7 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[7]); }
        { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
        { /* movq qword ptr [esp + 0x58], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
        { /* punpckldq mm0, dword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = mmx_punpckldq(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
        { /* movq qword ptr [esp + 0x48], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
        { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
        { /* movq qword ptr [esp + 0x50], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
        { /* punpckhdq mm7, mm1 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[1]); }
        { /* punpckldq mm6, mm3 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[3]); }
        { /* movq qword ptr [esp + 0x40], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
        { /* movq qword ptr [esp + 0x60], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
        { /* movq qword ptr [esp + 0x78], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        if (arg5 == 0u)
        {
            { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
            { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
        }
        else
        {
            { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
            { /* movd mm1, dword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* movq mm2, qword ptr [edx] */ uint32_t A = arg5; pnx_mm[2] = pnx_ld64(A); }
            { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg5 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfsub mm0, mm2 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[2]); }
            { /* pfsub mm1, mm3 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[3]); }
            { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movd dword ptr [eax + 0x38], mm1 */ uint32_t A = arg1 + 0x38u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
            { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
            { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq mm1, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq mm4, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[4] = pnx_ld64(A); }
            { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
            { /* movq mm5, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[5] = pnx_ld64(A); }
            { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
            { /* movq mm6, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[6] = pnx_ld64(A); }
            { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
            { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
            { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
            { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
            { /* pfmul mm0, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
            { /* movq mm7, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[7] = pnx_ld64(A); }
            { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
            { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
            { /* pfmul mm2, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
            { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
            { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
            { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
            { /* pfmul mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
            { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
            { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
            { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
            { /* pfmul mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
            { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
            { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
            { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
            { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
            { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
            { /* movd mm1, dword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* movq mm2, qword ptr [edx] */ uint32_t A = arg5; pnx_mm[2] = pnx_ld64(A); }
            { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg5 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
            { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
            { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movd dword ptr [eax + 0x38], mm1 */ uint32_t A = arg1 + 0x38u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
        }
    }
    if (arg7 != 0u)
    {
        { /* movq mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
        { /* movd mm1, dword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movq mm2, qword ptr [ecx] */ uint32_t A = arg7; pnx_mm[2] = pnx_ld64(A); }
        { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = arg7 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
        { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
        { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movd dword ptr [eax + 0x38], mm1 */ uint32_t A = arg1 + 0x38u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    }
    { /* femms  */  }
    *out_edx = arg5;
    return arg1;
}
