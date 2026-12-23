/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102662e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "llMulDiv_102662e0.h"
#include "free_allmul_10315c20_10315c20.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"

uint32_t llMulDiv(uint32_t pnx_entry, uint32_t arg6, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_2c;
    uint32_t loc_30;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x102662f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102662f3;
    case 0x102662f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102662f5;
    case 0x102662f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102662f9;
    case 0x10266301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266301;
    case 0x10266310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266310;
    case 0x1026631cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026631c;
    case 0x1026631eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026631e;
    case 0x10266322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266322;
    case 0x1026632cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026632c;
    case 0x1026633fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026633f;
    case 0x10266347u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266347;
    case 0x10266349u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266349;
    case 0x10266351u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266351;
    case 0x10266357u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266357;
    case 0x10266362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266362;
    case 0x1026636eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026636e;
    case 0x10266370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266370;
    case 0x10266374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266374;
    case 0x1026637bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026637b;
    case 0x1026637du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026637d;
    case 0x10266381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266381;
    case 0x10266383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266383;
    case 0x10266387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266387;
    case 0x1026638eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026638e;
    case 0x10266390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266390;
    case 0x10266412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266412;
    case 0x1026641au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026641a;
    case 0x1026642du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026642d;
    case 0x1026642fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026642f;
    case 0x10266433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266433;
    case 0x10266438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266438;
    case 0x10266442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266442;
    case 0x10266444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266444;
    case 0x10266448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266448;
    case 0x1026644du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026644d;
    case 0x1026644fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026644f;
    case 0x1026648fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026648f;
    case 0x102664b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664b2;
    case 0x102664b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664b9;
    case 0x102664bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664bb;
    case 0x102664c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664c1;
    case 0x102664c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664c9;
    case 0x102664cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664cb;
    case 0x102664d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664d3;
    case 0x102664e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664e2;
    case 0x102664eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664ea;
    case 0x102664ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664ec;
    case 0x102664f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664f4;
    case 0x102664fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102664fc;
    case 0x1026650du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026650d;
    case 0x1026651fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026651f;
    case 0x10266523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266523;
    case 0x10266529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266529;
    case 0x1026653eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026653e;
    case 0x1026654fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026654f;
    case 0x10266553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266553;
    case 0x1026658au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026658a;
    case 0x10266591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266591;
    case 0x1026659fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_1026659f;
    case 0x102665abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665ab;
    case 0x102665bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665bb;
    case 0x102665bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665bc;
    case 0x102665cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665ca;
    case 0x102665ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665cc;
    case 0x102665d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665d2;
    case 0x102665e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665e4;
    case 0x102665efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665ef;
    case 0x102665f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665f7;
    case 0x102665feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102665fe;
    case 0x10266600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10266600;
    default: break;
    }
E_102662e0:
    if ((int32_t)arg2 < 0)
    {
        ebp = arg_0x4;
        goto L_10266301;
    }
    ebp = arg_0x4;
E_102662f3:
    if (arg2 != 0u && (int32_t)arg2 >= 0) goto L_102662f9;
E_102662f5:
    if (0u) goto L_10266301;
L_102662f9: ;
E_102662f9:
    ebx = ebp;
    loc_24 = arg2;
L_10266310: ;
E_10266310:
    if ((int32_t)arg_0x10 < 0)
    {
        edx = arg_0x10;
        esi = arg_0xc;
        goto L_1026632c;
    }
    edx = arg_0x10;
    esi = arg_0xc;
    zf = arg_0x10 == 0u;
    sf = (int32_t)arg_0x10 < 0;
E_1026631c:
    if (!zf && !sf) goto L_10266322;
E_1026631e:
    if (0u) goto L_1026632c;
L_10266322: ;
E_10266322:
    loc_30 = esi;
    loc_2c = edx;
L_1026633f: ;
E_1026633f:
    if ((int32_t)arg6 < 0) goto L_10266357;
E_10266347:
    if (arg6 != 0u && (int32_t)arg6 >= 0) goto L_10266351;
E_10266349:
    if (0u) goto L_10266357;
L_10266351: ;
E_10266351:
    eax = arg6;
    ecx = arg_0x14;
L_10266362: ;
E_10266362:
    arg_0xc = (uint32_t)(ecx);
    arg_0x10 = (uint32_t)(eax);
    if ((int32_t)arg2 > 0) goto L_1026637b;
E_1026636e:
    if ((int32_t)arg2 < 0) goto L_10266374;
E_10266370:
    if (1u) goto L_1026637b;
L_10266374: ;
E_10266374:
    ecx = 1u;
L_1026637d: ;
E_1026637d:
    if ((int32_t)edx > 0) goto L_1026638e;
    sf = (int32_t)edx < 0;
E_10266381:
    if (sf) goto L_10266387;
E_10266383:
    if (1u) goto L_1026638e;
L_10266387: ;
E_10266387:
    eax = 1u;
L_10266390: ;
E_10266390:
    arg_0x4 = (uint32_t)(eax ^ ecx);
    *out_eax = eax ^ ecx;
    *out_ecx = ecx;
    *out_edx = loc_30;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t3 = free_allmul_10315c20(ebx, 0u, loc_30, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_eax = loc_2c;
    *out_edx = t5;
    t6 = free_allmul_10315c20(loc_2c, 0u, ebx, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = loc_24;
    t8 = free_allmul_10315c20(loc_24, 0u, loc_30, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_eax = loc_2c;
    *out_edx = 0u;
    t10 = free_allmul_10315c20(loc_2c, 0u, loc_24, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    t12 = arg_0x1c;
    if ((t12 | arg_0x20) == 0u)
    {
        edx = t11 + (t10 + t7 + t9 + (t6 + t8 < t6) + (t5 + t6 + t8 < t6 + t8) < t10);
        ebp = t3;
        esi = t10 + t7 + t9 + (t6 + t8 < t6) + (t5 + t6 + t8 < t6 + t8);
        edi = t5 + t6 + t8;
    }
    else
    {
        ecx = arg_0x20;
        edx = t11 + (t10 + t7 + t9 + (t6 + t8 < t6) + (t5 + t6 + t8 < t6 + t8) < t10);
        ebx = t12;
        ebp = t3;
        esi = t10 + t7 + t9 + (t6 + t8 < t6) + (t5 + t6 + t8 < t6 + t8);
        edi = t5 + t6 + t8;
E_10266412:
        if (arg_0x4 == 0u) goto L_10266438;
E_1026641a:
        if ((int32_t)ecx < 0)
        {
            eax = -(ecx + (ebx != 0u));
            loc_20 = -ebx;
            goto L_1026644d;
        }
        eax = -(ecx + (ebx != 0u));
        zf = ecx == 0u;
        sf = (int32_t)ecx < 0;
        loc_20 = -ebx;
E_1026642d:
        if (!zf && !sf) goto L_10266433;
E_1026642f:
        if (ebx == 0u) goto L_1026644d;
L_10266433: ;
E_10266433:
        ecx = 0xffffffffu;
L_1026644f: ;
E_1026644f:
        arg_0x20 = (uint32_t)(0u);
        t13 = ebp + loc_20 < ebp;
        arg_0x1c = (uint32_t)(t13);
        t14 = ecx + edx + (ecx + esi + (eax + edi < eax) + (eax + edi + arg_0x1c < arg_0x1c) < esi) + (ecx + (eax + edi < eax) + (eax + edi + arg_0x1c < arg_0x1c) < (eax + edi < eax) + (eax + edi + arg_0x1c < arg_0x1c));
        if ((int32_t)t14 >= 0)
        {
            edx = t14;
            ebp = ebp + loc_20;
            esi = ecx + esi + (eax + edi < eax) + (eax + edi + arg_0x1c < arg_0x1c);
            edi = eax + edi + arg_0x1c;
        }
        else
        {
            edx = t14;
            ebp = ebp + loc_20;
            esi = ecx + esi + (eax + edi < eax) + (eax + edi + arg_0x1c < arg_0x1c);
            edi = eax + edi + arg_0x1c;
E_1026648f:
            t15 = arg_0x4 == 0u;
            arg_0x4 = (uint32_t)(t15);
            t16 = ~ebp + 1u;
            if ((t16 | ~edi + (~ebp + 1u < ~ebp)) != 0u)
            {
                edx = ~edx;
                esi = ~esi;
                edi = ~edi + (~ebp + 1u < ~ebp);
                ebp = t16;
E_102664b9:
                eax = 0u;
            }
            else
            {
                edx = ~edx;
                esi = ~esi;
                edi = ~edi + (~ebp + 1u < ~ebp);
                ebp = t16;
E_102664b2:
                eax = 1u;
            }
E_102664bb:
            edx = edx + (eax + esi < esi);
            esi = eax + esi;
        }
    }
E_102664c1:
    if ((int32_t)arg6 <= 0)
    {
E_102664c9:
        if ((int32_t)arg6 < 0) goto L_102664d3;
E_102664cb:
        if (1u) goto L_102664e2;
L_102664d3: ;
E_102664d3:
        t17 = arg_0x4 == 0u;
        arg_0x4 = (uint32_t)(t17);
    }
L_102664e2: ;
E_102664e2:
    if (arg_0x10 > edx)
    {
        eax = arg_0x10;
        goto L_1026651f;
    }
    eax = arg_0x10;
    cf = arg_0x10 < edx;
E_102664ea:
    if (cf) goto L_102664f4;
E_102664ec:
    if (arg_0xc > esi)
    {
        ecx = arg_0xc;
        goto L_10266523;
    }
L_102664f4: ;
E_102664f4:
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_1026650d;
    }
E_102664fc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0x80000000u;
    return 0u;
L_10266301: ;
E_10266301:
    t1 = -(arg2 + (ebp != 0u));
    ebx = -ebp;
    loc_24 = t1;
    goto L_10266310;
L_1026632c: ;
E_1026632c:
    t2 = -(edx + (esi != 0u));
    loc_30 = -esi;
    loc_2c = t2;
    goto L_1026633f;
L_10266357: ;
E_10266357:
    eax = -(arg6 + (arg_0x14 != 0u));
    ecx = -arg_0x14;
    goto L_10266362;
L_1026637b: ;
E_1026637b:
    ecx = 0u;
    goto L_1026637d;
L_1026638e: ;
E_1026638e:
    eax = 0u;
    goto L_10266390;
L_10266438: ;
E_10266438:
    if ((int32_t)ecx > 0)
    {
        eax = ecx;
        loc_20 = ebx;
        goto L_1026644d;
    }
    eax = ecx;
    sf = (int32_t)ecx < 0;
    loc_20 = ebx;
E_10266442:
    if (sf) goto L_10266448;
E_10266444:
    if (1u) goto L_1026644d;
L_10266448: ;
E_10266448:
    ecx = 0xffffffffu;
    goto L_1026644f;
L_1026644d: ;
E_1026644d:
    ecx = 0u;
    goto L_1026644f;
L_1026650d: ;
E_1026650d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0x7fffffffu;
    return 0xffffffffu;
L_1026651f: ;
E_1026651f:
    ecx = arg_0xc;
L_10266523: ;
E_10266523:
    if ((esi | edx) != 0u) goto L_1026654f;
E_10266529:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t18 = free_aulldiv_10316970(ebp, edi, ecx, eax, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_10266600;
    }
    eax = t18;
    edx = t19;
E_1026653e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = -(edx + (eax != 0u));
    return -eax;
L_1026654f: ;
E_1026654f:
    if (eax != 0u) goto L_1026659f;
E_10266553:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t20 = free_aulldiv_10316970(edi, esi, ecx, eax, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    t22 = arg_0xc;
    *out_eax = 0u;
    t23 = free_aullrem_103168f0(edi, esi, t22, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t24 = arg_0xc;
    *out_edx = t24;
    t25 = free_aulldiv_10316970(ebp, t23, t24, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        ebx = t20 + t26;
        esi = t25;
    }
    else
    {
        ebx = t20 + t26;
        esi = t25;
E_1026658a:
        ebx = -(ebx + (esi != 0u));
        esi = -esi;
    }
E_10266591:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = ebx;
    return esi;
L_1026659f: ;
E_1026659f:
    arg_0x14 = (uint32_t)(0x40u);
    eax = 0u;
    ecx = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_102665ab: ;
E_102665ab:
    { /* shld ecx, eax, 1 */ { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = ecx, b = eax, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); ecx = (uint32_t)(r); } } }
    { /* shld edx, esi, 1 */ { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = edx, b = esi, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edx = (uint32_t)(r); } } }
    if ((int32_t)edi >= 0)
    {
        eax = eax * 2u;
        esi = esi * 2u;
        pf = PARITY((uint8_t)edi);
        zf = edi == 0u;
        sf = (int32_t)edi < 0;
        of = 0u;
    }
    else
    {
        eax = eax * 2u;
        esi = esi * 2u;
E_102665bb:
        pf = PARITY((uint8_t)(esi + 1u));
        zf = esi + 1u == 0u;
        sf = (int32_t)(esi + 1u) < 0;
        of = esi + 1u == 0x80000000u;
        esi = esi + 1u;
    }
E_102665bc:
    t27 = arg_0x10;
    cf = 0u;
    { /* shld edi, ebp, 1 */ { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = edi, b = ebp, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edi = (uint32_t)(r); } } }
    if (t27 > edx)
    {
        ebp = ebp * 2u;
        cf = t27 < edx;
    }
    else
    {
        ebp = ebp * 2u;
        cf = t27 < edx;
E_102665ca:
        if (cf) goto L_102665d2;
E_102665cc:
        if (arg_0xc > esi)
        {
            cf = arg_0xc < esi;
            goto L_102665e4;
        }
L_102665d2: ;
E_102665d2:
        edx = edx - arg_0x10 - (esi < arg_0xc);
        esi = esi - arg_0xc;
        cf = ecx + (eax + 1u < eax) < ecx || eax + 1u < eax && ecx + (eax + 1u < eax) == ecx;
        ecx = ecx + (eax + 1u < eax);
        eax = eax + 1u;
    }
L_102665e4: ;
E_102665e4:
    t28 = arg_0x14 - 1u;
    t29 = arg_0x14;
    arg_0x14 = (uint32_t)(t28);
    if (t29 != 1u)
    {
        pf = PARITY((uint8_t)(t29 - 1u));
        zf = t29 == 1u;
        sf = (int32_t)(t29 - 1u) < 0;
        of = t29 == 0x80000000u;
        goto L_102665ab;
    }
E_102665ef:
    if (arg_0x4 != 0u)
    {
E_102665f7:
        ecx = -(ecx + (eax != 0u));
        eax = -eax;
    }
E_102665fe:
    edx = ecx;
L_10266600: ;
E_10266600:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}
