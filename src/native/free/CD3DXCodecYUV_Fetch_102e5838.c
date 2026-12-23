/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5838.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodecYUV_Commit_102e55b1.h"

uint32_t CD3DXCodecYUV_Fetch(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
double d17;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_10_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    ;
    switch (pnx_entry)
    {
    case 0x102e584au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e584a;
    case 0x102e5854u: in_eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5854;
    case 0x102e5864u: in_eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5864;
    case 0x102e586cu: in_eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e586c;
    case 0x102e5874u: in_eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5874;
    case 0x102e5880u: in_eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5880;
    case 0x102e5887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5887;
    case 0x102e588fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e588f;
    case 0x102e58b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e58b7;
    case 0x102e58efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e58ef;
    case 0x102e5906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5906;
    case 0x102e59deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e59de;
    case 0x102e59e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e59e4;
    case 0x102e59edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e59ed;
    case 0x102e59f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e59f1;
    case 0x102e59ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e59ff;
    case 0x102e5a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a03;
    case 0x102e5a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a0f;
    case 0x102e5a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a13;
    case 0x102e5a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a16;
    case 0x102e5a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a25;
    case 0x102e5a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a29;
    case 0x102e5a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a35;
    case 0x102e5a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a39;
    case 0x102e5a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); (*pnx_top) = ((*pnx_top) + 6u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a3c;
    case 0x102e5a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a7c;
    case 0x102e5a82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a82;
    case 0x102e5a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a8b;
    case 0x102e5a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a8f;
    case 0x102e5a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5a9e;
    case 0x102e5aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5aa2;
    case 0x102e5aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5aae;
    case 0x102e5ab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ab2;
    case 0x102e5ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ab5;
    case 0x102e5ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ac4;
    case 0x102e5ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ac8;
    case 0x102e5ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ad4;
    case 0x102e5ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5ad8;
    case 0x102e5adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5adb;
    case 0x102e5afau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5afa;
    case 0x102e5b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5b00;
    case 0x102e5b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5b02;
    case 0x102e5b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e5b04;
    default: break;
    }
E_102e5838:
    t1 = xi_ld32(self + (4240));
    if (t1 != 0u)
    {
E_102e5854:
        if (arg_0x4 < xi_ld32(self + (4212)))
        {
            ebx = arg_0x8;
            edi = arg_0x4;
            goto L_102e5880;
        }
        ebx = arg_0x8;
        edi = arg_0x4;
E_102e5864:
        if (edi >= xi_ld32(self + (4220))) goto L_102e5880;
E_102e586c:
        if (ebx < xi_ld32(self + (4224))) goto L_102e5880;
E_102e5874:
        if (ebx < xi_ld32(self + (4228))) goto L_102e5b00;
L_102e5880: ;
E_102e5880:
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);

    t2 = (uint32_t)(uintptr_t)(CD3DXCodecYUV_Commit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, 0u));
        eax = t2;
E_102e5887:
        if ((int32_t)eax < 0) goto L_102e5b02;
E_102e588f:
        t3 = arg_0xc;
        xi_st32(self + (4220), (uint32_t)(edi + 1u));
        xi_st32(self + (4212), (uint32_t)(edi));
        xi_st32(self + (4224), (uint32_t)((uint32_t)(uintptr_t)(ebx)));
        xi_st32(self + (4228), (uint32_t)((uint32_t)(uintptr_t)(ebx) + 1u));
        if (t3 != 0u)
        {
E_102e58b7:
            t4 = xi_ld32(self + (24)) + xi_ld32(self + (4208)) * 2u + xi_ld32(self + (4176)) * edi + xi_ld32(self + (4180)) * (uint32_t)(uintptr_t)(ebx);
            t5 = xi_ld32(self + (4208));
            t6 = xi_ld32(self + (4176));
            t7 = xi_ld32(self + (4180));
            t8 = xi_ld32(self + (4204));
            t9 = xi_ld32(self + (4216));
            arg_0x4 = (uint32_t)(t4);
            arg_0xc = (uint32_t)(t5);
            if (t5 < t9)
            {
                ecx = t6 * edi + t7 * (uint32_t)(uintptr_t)(ebx);
                edx = t8;
                ebx = t4;
E_102e58ef:
                x2 = (double)(XI_GLOBAL(float, 0x1032a1acu));
                x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
                x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_102e5906: ;
E_102e5906:
                t10 = (uint8_t)((xi_ld16(self + (4244)) & 0x1fu) != 0u ? xi_ld16(XI_PTRP(unsigned char *, ebx) + (0)) >> (xi_ld16(self + (4244)) & 0x1fu) : xi_ld16(XI_PTRP(unsigned char *, ebx) + (0)));
                t11 = xi_ld16(XI_PTRP(unsigned char *, ebx) + (0));
                t12 = xi_ld16(self + (4248));
                t13 = xi_ld16(self + (4244));
                arg_0x8 = (uint32_t)(t10);
                t14 = (uint8_t)((t12 & 0x1fu) != 0u ? t11 >> (t12 & 0x1fu) : t11);
                t15 = arg_0x4;
                t16 = arg_0x8;
                arg_0x8 = (uint32_t)(t14);
                d17 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t16 - x2);
                t18 = xi_ld16(XI_PTR(unsigned char *, t15) + (2));
                d19 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)(XI_GLOBAL(float, 0x1032ae60u)));
                arg_0x8 = (uint32_t)(t18);
                t20 = (uint8_t)((t13 & 0x1fu) != 0u ? (uint16_t)t18 >> (t13 & 0x1fu) : (uint16_t)t18);
                t21 = xi_ld16(self + (4248));
                arg_0x4 = (uint32_t)(t20);
                t22 = (uint8_t)((t21 & 0x1fu) != 0u ? (uint16_t)arg_0x8 >> (t21 & 0x1fu) : (uint16_t)arg_0x8);
                d23 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - x2);
                arg_0x4 = (uint32_t)(t22);
                d24 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x1032ae60u)));
                arg_0x8 = (float)((float)d24);
                d25 = xi_fr(pnx_fcw, d17 * (double)(XI_GLOBAL(float, 0x10346228u)));
                d26 = xi_fr(pnx_fcw, d24 * (double)(XI_GLOBAL(float, 0x1034622cu)));
                arg_0x4 = xi_as_u32((float)((float)d25));
                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)xi_fr(pnx_fcw, d25 + d26)));
                d27 = (double)(float)xi_fr(pnx_fcw, (double)(float)d19 * (double)(XI_GLOBAL(float, 0x10346224u)));
                d28 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x10346220u)));
                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - d27) - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x10346220u))));
                d30 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x10346220u)));
                arg_0x8 = (float)((float)d29);
                pnx_st[(*pnx_top) & 7u] = d29;
                xi_stf32(XI_PTR(unsigned char *, edx) + (4), (float)((float)d29));
                d31 = (double)(float)xi_fr(pnx_fcw, (double)(float)d19 * (double)(XI_GLOBAL(float, 0x1034621cu)));
                d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d19 * (double)(XI_GLOBAL(float, 0x1034621cu))) + (double)xi_as_f32(arg_0x4));
                arg_0x4 = xi_as_u32((float)((float)d32));
                xi_stf32(XI_PTR(unsigned char *, edx) + (8), (float)((float)d32));
                xi_stf32(XI_PTR(unsigned char *, edx) + (12), (float)((float)1.0));
                d33 = xi_fr(pnx_fcw, d25 + d26);
                if (!(d33 < x0))
                {
                    eax = (t22 & 0xffff0000u) | (uint16_t)xi_fsw(d33, x0, (*pnx_top), 6u, in_fswx);
                    ecx = ((ecx | t13) & 0xffff0000u) | t21;
                    ebx = t15;
                    loc_c_f = d27;
                    loc_8_f = d31;
                    loc_10_f = d28;
                    x5 = d33;
                    x4 = d26;
                    x3 = d23;
E_102e59e4:
                    if ((xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx);
E_102e59ed:
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = (t22 & 0xffff0000u) | (uint16_t)xi_fsw(d33, x0, (*pnx_top), 6u, in_fswx);
                    ecx = ((ecx | t13) & 0xffff0000u) | t21;
                    ebx = t15;
                    loc_c_f = d27;
                    loc_8_f = d31;
                    loc_10_f = d28;
                    x5 = d33;
                    x4 = d26;
                    x3 = d23;
E_102e59de:
                    x5 = 0.0;
                }
E_102e59f1:
                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)x5));
                d34 = (double)arg_0x8;
                if (!(d34 < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, x0, (*pnx_top), 5u, in_fswx);
E_102e5a03:
                    d35 = (double)arg_0x8;
                    if ((xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx);
E_102e5a13:
                        x5 = (double)arg_0x8;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx);
E_102e5a0f:
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, x0, (*pnx_top), 5u, in_fswx);
E_102e59ff:
                    x5 = 0.0;
                }
E_102e5a16:
                xi_stf32(XI_PTR(unsigned char *, edx) + (4), (float)((float)x5));
                d36 = (double)xi_as_f32(arg_0x4);
                if (!(d36 < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, x0, (*pnx_top), 5u, in_fswx);
E_102e5a29:
                    d37 = (double)xi_as_f32(arg_0x4);
                    if ((xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx);
E_102e5a39:
                        x5 = (double)xi_as_f32(arg_0x4);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx);
E_102e5a35:
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, x0, (*pnx_top), 5u, in_fswx);
E_102e5a25:
                    x5 = 0.0;
                }
E_102e5a3c:
                xi_stf32(XI_PTR(unsigned char *, edx) + (8), (float)((float)x5));
                d38 = xi_fr(pnx_fcw, x3 * (double)(XI_GLOBAL(float, 0x10346228u)));
                arg_0x4 = xi_as_u32((float)((float)d38));
                xi_stf32(XI_PTR(unsigned char *, edx) + (16), (float)((float)xi_fr(pnx_fcw, d38 + x4)));
                d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - loc_c_f) - loc_10_f);
                arg_0x8 = (float)((float)d39);
                xi_stf32(XI_PTR(unsigned char *, edx) + (20), (float)((float)d39));
                d40 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) + loc_8_f);
                arg_0x4 = xi_as_u32((float)((float)d40));
                xi_stf32(XI_PTR(unsigned char *, edx) + (24), (float)((float)d40));
                xi_stf32(XI_PTR(unsigned char *, edx) + (28), (float)((float)1.0));
                d41 = xi_fr(pnx_fcw, d38 + x4);
                if (!(d41 < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, x0, (*pnx_top), 4u, in_fswx);
                    x3 = d41;
E_102e5a82:
                    if ((xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx);
E_102e5a8b:
                        x3 = 1.0;
                    }
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, x0, (*pnx_top), 4u, in_fswx);
                    x3 = d41;
E_102e5a7c:
                    x3 = 0.0;
                }
E_102e5a8f:
                xi_stf32(XI_PTR(unsigned char *, edx) + (16), (float)((float)x3));
                d42 = (double)arg_0x8;
                if (!(d42 < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, x0, (*pnx_top), 3u, in_fswx);
E_102e5aa2:
                    d43 = (double)arg_0x8;
                    if ((xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx);
E_102e5ab2:
                        x3 = (double)arg_0x8;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx);
E_102e5aae:
                        x3 = 1.0;
                    }
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, x0, (*pnx_top), 3u, in_fswx);
E_102e5a9e:
                    x3 = 0.0;
                }
E_102e5ab5:
                xi_stf32(XI_PTR(unsigned char *, edx) + (20), (float)((float)x3));
                d44 = (double)xi_as_f32(arg_0x4);
                if (!(d44 < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d44, x0, (*pnx_top), 3u, in_fswx);
E_102e5ac8:
                    d45 = (double)xi_as_f32(arg_0x4);
                    if ((xi_fsw(d45, x1, (*pnx_top), 3u, in_fswx) >> 8u & 0x41u) != 0u)
                    {
E_102e5ad8:
                        x3 = (double)xi_as_f32(arg_0x4);
                    }
                    else
                    {
E_102e5ad4:
                        x3 = 1.0;
                    }
                }
                else
                {
E_102e5ac4:
                    x3 = 0.0;
                }
E_102e5adb:
                t46 = arg_0xc;
                arg_0xc = (uint32_t)(t46 + 2u);
                xi_stf32(XI_PTR(unsigned char *, edx) + (24), (float)((float)x3));
                t47 = arg_0xc;
                t48 = xi_ld32(self + (4216));
                arg_0x4 = (uint32_t)((uint32_t)(uintptr_t)(ebx) + 4u);
                if (t47 < t48)
                {
                    edx = edx + 0x20u;
                    ebx = ebx + 4u;
                    goto L_102e5906;
                }
E_102e5afa: ;
            }
        }
L_102e5b00: ;
E_102e5b00:
        eax = 0u;
L_102e5b02: ;
E_102e5b02: ;
    }
    else
    {
E_102e584a:
        eax = 0x8007000eu;
    }
E_102e5b04:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
