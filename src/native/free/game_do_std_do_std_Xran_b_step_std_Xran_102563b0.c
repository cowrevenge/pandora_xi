/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102563b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_Xran_b_step_std_Xran_102563b0.h"
#include "fn_10314a10_10314a10.h"
#include "operator_delete_10311bf0.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xlen_10255b00.h"
#include "std_do_std_Xran_shared_step_102559c0.h"
#include "std_string_Grow_10255260.h"

uint32_t game_do_std_do_std_Xran_b_step_std_Xran(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102563c1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563c1;
    case 0x102563c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563c8;
    case 0x102563dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563dc;
    case 0x102563dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563df;
    case 0x102563e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563e3;
    case 0x102563edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102563ed;
    case 0x102563f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102563f2;
    case 0x10256403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256403;
    case 0x10256409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256409;
    case 0x10256431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256431;
    case 0x10256439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256439;
    case 0x1025643du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025643d;
    case 0x10256449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256449;
    case 0x1025644fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025644f;
    case 0x10256453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256453;
    case 0x1025645au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025645a;
    case 0x1025645fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025645f;
    case 0x10256465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256465;
    case 0x1025646cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025646c;
    case 0x10256474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256474;
    case 0x10256479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256479;
    case 0x1025647fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025647f;
    case 0x10256488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256488;
    case 0x10256498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256498;
    case 0x1025649du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025649d;
    case 0x102564b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102564b6;
    case 0x102564c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102564c4;
    case 0x102564cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102564cb;
    case 0x102564d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102564d0;
    case 0x102564f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102564f1;
    case 0x10256523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10256523;
    case 0x1025652au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025652a;
    default: break;
    }
E_102563b0:
    if (arg1 == arg_0x8) goto L_1025652a;
    esi = arg_0x8;
E_102563c1:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebp = arg3;
    edi = in_edi;
L_102563c8: ;
E_102563c8:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (-20));
    arg_0x8 = (uint32_t)(esi - 0x1cu);
    if (t1 <= 0xffffffffu)
    {
        eax = t1;
        ebx = t1;
        ebp = ebp - 0x1cu;
        esi = esi - 0x1cu;
    }
    else
    {
        eax = t1;
        ebx = t1;
        ebp = ebp - 0x1cu;
        esi = esi - 0x1cu;
E_102563dc:
        ebx = 0xffffffffu;
    }
E_102563df:
    if (ebp != esi) goto L_10256449;
E_102563e3:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) >= ebx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        goto L_102563f2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_102563ed:
    *out_esi = esi;
    *out_ebp = ebp;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (std_Xran(0u, ebp, ebx, edi, edx, esi, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    XI_TRAP(0x2563edu, "no way on");
    return 0;
L_102563f2: ;
E_102563f2:
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (std_do_std_Xlen(0u, XI_CAST(unsigned char *, ebp), in_af, in_cf, in_df, eax, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) - ebx >= 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) - ebx;
        edi = 0xffffffffu;
        goto L_10256409;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) - ebx;
    edx = t2;
E_10256403:
    if (eax == 0u)
    {
        edi = eax;
        goto L_1025643d;
    }
    edi = eax;
L_10256409: ;
E_10256409:
    t3 = ebx + edi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    t4 = ebx + xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    *out_eax = eax - edi;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = fn_10314a10(0u, t4, t3, eax - edi, in_df, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) - edi;
    *out_ebp = ebp;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t8 = std_string_Grow(0u, XI_CAST(unsigned char *, ebp), t7, 0u, ebp, ebx, edi, t6, esi, ebp, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        edx = t9;
        ebx = t4;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t4;
        esi = t7;
E_10256431:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t10 = (std_do_std_Xran_shared_step(XI_CAST(uint32_t *, ebp), esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10256439:
    esi = arg_0x8;
L_1025643d: ;
E_1025643d:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t12 = (std_do_std_Xlen(0u, XI_CAST(unsigned char *, ebp), in_af, in_cf, in_df, eax, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
L_102564f1: ;
E_102564f1:
    t24 = xi_ld16(XI_PTR(unsigned char *, esi) + (16));
    xi_st16(XI_PTR(unsigned char *, ebp) + (16), (uint16_t)((uint16_t)t24));
    xi_st16(XI_PTR(unsigned char *, ebp) + (18), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (18))));
    t25 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st16(XI_PTR(unsigned char *, ebp) + (20), (uint16_t)((uint16_t)t25));
    t26 = xi_ld16(XI_PTR(unsigned char *, esi) + (22));
    xi_st16(XI_PTR(unsigned char *, ebp) + (22), (uint16_t)((uint16_t)t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(t27));
    if (esi != arg1)
    {
        ecx = (ecx & 0xffff0000u) | t25;
        edx = ((edx | t24) & 0xffff0000u) | t26;
        goto L_102563c8;
    }
    edx = ((edx | t24) & 0xffff0000u) | t26;
E_10256523:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
L_10256449: ;
E_10256449:
    if (ebx == 0u) goto L_102564b6;
E_1025644f:
    if (ebx != eax) goto L_102564b6;
E_10256453:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
    else
    {
E_1025645a:
        eax = 0x1033ce70u;
    }
E_1025645f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) >= 0xfeu) goto L_102564b6;
E_10256465:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1025646c:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            eax = eax - 1u;
            goto L_1025647f;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        eax = eax - 1u;
E_10256474:
        if ((uint8_t)ecx == 0xffu) goto L_1025647f;
E_10256479:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    }
L_10256488: ;
E_10256488:
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
    else
    {
E_10256498:
        eax = 0x1033ce70u;
    }
E_1025649d:
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(eax));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)(t17 + 1u)));
    ecx = (t15 & 0xffffff00u) | (uint8_t)(t17 + 1u);
    edx = t16;
    edi = 0u;
    goto L_102564f1;
L_1025647f: ;
E_1025647f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    goto L_10256488;
L_102564b6: ;
E_102564b6:
    *out_ebp = ebp;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t18 = std_string_Grow(0u, XI_CAST(unsigned char *, ebp), ebx, 1u, ebp, ebx, edi, edx, esi, ebp, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        edi = 0u;
    }
    else
    {
        edx = t20;
E_102564c4:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        }
        else
        {
E_102564cb:
            esi = 0x1033ce70u;
        }
E_102564d0:
        t21 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        edi = t21;
        ecx = ebx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ebx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        t23 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(ebx));
        xi_st8(XI_PTR(unsigned char *, ebx + t22), (uint8_t)(0u));
        eax = ebx;
        ecx = t22;
        esi = t23;
    }
    goto L_102564f1;
L_1025652a: ;
E_1025652a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg3;
    return eax;
}
