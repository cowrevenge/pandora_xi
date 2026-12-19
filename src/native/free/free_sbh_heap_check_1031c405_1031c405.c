/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031c405.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_heap_check_1031c405_1031c405.h"

uint32_t free_sbh_heap_check_1031c405(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[412];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 372;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_144;
    uint32_t loc_148;
    uint32_t loc_14c;
    uint32_t loc_150;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031c42du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-332)); in_esi = xi_ld32(pnx_sp0 + (-328)); in_ebx = xi_ld32(pnx_sp0 + (-324)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-324)); *out_edi = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-328)); goto E_1031c42d;
    case 0x1031c435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-332)); in_esi = xi_ld32(pnx_sp0 + (-328)); in_ebx = xi_ld32(pnx_sp0 + (-324)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-324)); *out_edi = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-328)); goto E_1031c435;
    case 0x1031c44fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-332)); in_esi = xi_ld32(pnx_sp0 + (-328)); in_ebx = xi_ld32(pnx_sp0 + (-324)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-324)); *out_edi = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-328)); goto E_1031c44f;
    case 0x1031c451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c451;
    case 0x1031c453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031c453;
    case 0x1031c46au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1031c46a;
    case 0x1031c493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c493;
    case 0x1031c495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c495;
    case 0x1031c4b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031c4b4;
    case 0x1031c4cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1031c4ca;
    case 0x1031c4d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c4d5;
    case 0x1031c4e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c4e8;
    case 0x1031c4f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c4f1;
    case 0x1031c4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c4fa;
    case 0x1031c507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c507;
    case 0x1031c50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c50c;
    case 0x1031c517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c517;
    case 0x1031c51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c51a;
    case 0x1031c528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c528;
    case 0x1031c531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c531;
    case 0x1031c53au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c53a;
    case 0x1031c546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c546;
    case 0x1031c553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c553;
    case 0x1031c559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c559;
    case 0x1031c55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c55f;
    case 0x1031c56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c56f;
    case 0x1031c57du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c57d;
    case 0x1031c58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c58a;
    case 0x1031c5a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5a1;
    case 0x1031c5abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5ab;
    case 0x1031c5b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5b6;
    case 0x1031c5c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5c4;
    case 0x1031c5dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5dc;
    case 0x1031c5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5e0;
    case 0x1031c5ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5eb;
    case 0x1031c5f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5f3;
    case 0x1031c5feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c5fe;
    case 0x1031c601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c601;
    case 0x1031c60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c60a;
    case 0x1031c616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c616;
    case 0x1031c629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c629;
    case 0x1031c62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c62f;
    case 0x1031c637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c637;
    case 0x1031c646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c646;
    case 0x1031c656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c656;
    case 0x1031c65fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c65f;
    case 0x1031c66du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c66d;
    case 0x1031c675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c675;
    case 0x1031c688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c688;
    case 0x1031c68eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c68e;
    case 0x1031c69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c69a;
    case 0x1031c6a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c6a5;
    case 0x1031c6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c6c9;
    case 0x1031c6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c6d0;
    case 0x1031c6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c6d8;
    case 0x1031c6f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031c6f0;
    case 0x1031c6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031c6f2;
    case 0x1031c6f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1031c6f7;
    case 0x1031c6fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_1031c6fb;
    case 0x1031c6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c6ff;
    case 0x1031c703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c703;
    case 0x1031c707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c707;
    case 0x1031c70bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c70b;
    case 0x1031c70fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c70f;
    case 0x1031c713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c713;
    case 0x1031c717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c717;
    case 0x1031c71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c71b;
    case 0x1031c71fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c71f;
    case 0x1031c723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c723;
    case 0x1031c727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c727;
    case 0x1031c72bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c72b;
    case 0x1031c72fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c72f;
    case 0x1031c731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031c731;
    default: break;
    }
E_1031c405:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x109f83f8u)) * 0x14u;
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-340), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f83fcu))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-344), xi_ld32(pnx_sp0 + (-332)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290b8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f83fcu))), (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!IsBadWritePtr */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_1031c435:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f83fcu))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f83f8u)) <= 0)
        {
            loc_4 = in_ebp;
            loc_144 = in_ebx;
            loc_148 = in_esi;
            loc_14c = in_edi;
            goto L_1031c6f0;
        }
        ebx = (XI_GLOBAL(uint32_t, 0x109f83fcu));
        loc_3c = (XI_GLOBAL(uint32_t, 0x109f83fcu));
E_1031c44f:
        loc_4 = in_ebp;
        loc_144 = in_ebx;
        loc_148 = in_esi;
        loc_14c = in_edi;
        loc_24 = 0u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1031c453: ;
E_1031c453:
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0x41c4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t5));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-332)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290b8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), 0x41c4u);   /* kernel32.dll!IsBadWritePtr */
        t7 = (*out_edx);
        if (t6 != 0u)
        {
            edx = t7;
            goto L_1031c6f7;
        }
        edx = t7;
        esi = t5;
E_1031c46a:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x144u));
        t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(esi + 0xc4u));
        loc_30 = 0u;
        loc_10 = t8;
        loc_2c = esi + 0x144u;
        loc_18 = t9;
        loc_1c = 0u;
        loc_34 = 0u;
        loc_40 = esi + 0xc4u;
        esi = esi + 0xc4u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1031c495: ;
E_1031c495:
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        eax = 0u;
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if ((int32_t)loc_18 < 0)
        {
            loc_28 = 0u;
            loc_20 = 0u;
            goto L_1031c68e;
        }
E_1031c4b4:
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(loc_10));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-332)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290b8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_10), 0x8000u);   /* kernel32.dll!IsBadWritePtr */
        t11 = (*out_edx);
        if (t10 != 0u)
        {
            edx = t11;
            goto L_1031c6fb;
        }
E_1031c4ca:
        edx = xi_ld32(pnx_sp0 + (-16)) + 0xffcu;
        ebx = 0u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1031c4d5: ;
E_1031c4d5:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (-4084)) != 0xffffffffu) goto L_1031c70b;
        esi = edx - 0xff0u;
E_1031c4e8:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0xffffffffu) goto L_1031c70b;
L_1031c4f1: ;
E_1031c4f1:
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 1u))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            goto L_1031c50c;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1031c4fa:
        if ((int32_t)(ecx - 1u) > 1024) goto L_1031c6ff;
        ecx = ecx - 1u;
E_1031c507:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        loc_8 = loc_8 + 1u;
L_1031c528: ;
E_1031c528:
        if ((int32_t)ecx < 16) goto L_1031c707;
E_1031c531:
        if ((ecx & 0xfu) != 0u) goto L_1031c707;
E_1031c53a:
        if ((int32_t)ecx > 4080) goto L_1031c707;
E_1031c546:
        if (xi_ld32(XI_PTR(unsigned char *, ecx + esi - 4u)) != edi) goto L_1031c703;
        eax = ecx + esi;
E_1031c553:
        if (eax < edx)
        {
            esi = eax;
            goto L_1031c4f1;
        }
        zf = eax == edx;
E_1031c559:
        if (!zf) goto L_1031c703;
E_1031c55f:
        if ((int32_t)(ebx + 1u) < 8)
        {
            edx = edx + 0x1000u;
            ebx = ebx + 1u;
            goto L_1031c4d5;
        }
        edx = edx + 0x1000u;
E_1031c56f:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-44))) + (0)) != loc_8) goto L_1031c70f;
        esi = xi_ld32(pnx_sp0 + (-44));
E_1031c57d:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        loc_c = 0u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1031c58a: ;
E_1031c58a:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == esi)
        {
            edx = esi;
            edi = esi + 8u;
            loc_14 = 0u;
            goto L_1031c656;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edx = esi;
        edi = esi + 8u;
        loc_14 = 0u;
        loc_38 = esi;
L_1031c5a1: ;
E_1031c5a1:
        if (loc_14 == xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) goto L_1031c629;
E_1031c5ab:
        if (eax < xi_ld32(pnx_sp0 + (-16))) goto L_1031c71f;
        ecx = xi_ld32(pnx_sp0 + (-16));
E_1031c5b6:
        if (eax >= ecx + 0x8000u) goto L_1031c71f;
E_1031c5c4:
        if (((eax & 0xffff0000u) | (eax & 0xf000u)) + 0xcu == ((eax & 0xffff0000u) | (eax & 0xf000u)) + 0xffcu)
        {
            edx = ((eax & 0xffff0000u) | (eax & 0xf000u)) + 0xffcu;
            goto L_1031c713;
        }
        ecx = ((eax & 0xffff0000u) | (eax & 0xf000u)) + 0xcu;
        edx = ((eax & 0xffff0000u) | (eax & 0xf000u)) + 0xffcu;
L_1031c5dc: ;
E_1031c5dc:
        if (ecx == eax) goto L_1031c5eb;
E_1031c5e0:
        if (ecx + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xfffffffeu) != edx)
        {
            ecx = ecx + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xfffffffeu);
            goto L_1031c5dc;
        }
        ecx = ecx + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xfffffffeu);
L_1031c5eb: ;
E_1031c5eb:
        if (ecx == edx) goto L_1031c713;
E_1031c5f3:
        if ((int32_t)((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 4u) - 1u) <= 63)
        {
            ecx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 4u) - 1u;
        }
        else
        {
E_1031c5fe:
            xi_st32(pnx_sp0 + (-336), (uint32_t)(0x3fu));
            ecx = 0x3fu;
        }
E_1031c601:
        if (ecx != loc_c) goto L_1031c717;
E_1031c60a:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != loc_38) goto L_1031c71b;
E_1031c616:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != esi)
        {
            edx = eax;
            loc_14 = loc_14 + 1u;
            loc_38 = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            goto L_1031c5a1;
        }
        edx = eax;
        loc_14 = loc_14 + 1u;
L_1031c629: ;
E_1031c629:
        if (loc_14 != 0u)
        {
E_1031c62f:
            if ((int32_t)loc_c >= 32)
            {
                ecx = loc_c;
E_1031c646:
                t14 = loc_20 | 0x80000000u >> (ecx - 0x20u & 0x1fu);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
                t15 = loc_1c | 0x80000000u >> (ecx - 0x20u & 0x1fu);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
                loc_20 = t14;
                loc_1c = t15;
            }
            else
            {
                ecx = loc_c;
                cf = loc_c < 0x20u;
                pf = PARITY((uint8_t)(loc_c - 0x20u));
                zf = loc_c == 0x20u;
                sf = (int32_t)(loc_c - 0x20u) < 0;
                of = ((loc_c ^ 0x20u) & (loc_c ^ loc_c - 0x20u)) >> 0x1fu;
E_1031c637:
                t12 = loc_28 | 0x80000000u >> (ecx & 0x1fu);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
                t13 = loc_30 | 0x80000000u >> (ecx & 0x1fu);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
                loc_28 = t12;
                loc_30 = t13;
            }
        }
L_1031c656: ;
E_1031c656:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != esi) goto L_1031c727;
E_1031c65f:
        if (loc_14 != xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) goto L_1031c727;
        ecx = loc_8;
E_1031c66d:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != edx) goto L_1031c723;
E_1031c675:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 4u));
        if ((int32_t)(loc_c + 1u) < 64)
        {
            esi = edi;
            loc_8 = loc_8 + 4u;
            loc_c = loc_c + 1u;
            goto L_1031c58a;
        }
        loc_c = loc_c + 1u;
E_1031c688:
        ebx = xi_ld32(pnx_sp0 + (-60));
        esi = xi_ld32(pnx_sp0 + (-64));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
L_1031c68e: ;
E_1031c68e:
        if (loc_28 != xi_ld32(XI_PTR(unsigned char *, esi) + (-128))) goto L_1031c72b;
E_1031c69a:
        if (loc_20 != xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_1031c72b;
E_1031c6a5:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x8000u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c + 0x204u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 << 1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 1u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(esi + 4u));
        if ((int32_t)(loc_34 + 1u) < 32)
        {
            loc_10 = loc_10 + 0x8000u;
            loc_2c = loc_2c + 0x204u;
            loc_18 = loc_18 << 1u;
            loc_34 = loc_34 + 1u;
            loc_40 = esi + 4u;
            esi = esi + 4u;
            goto L_1031c493;
        }
E_1031c6c9:
        if (loc_30 != xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) goto L_1031c72f;
E_1031c6d0:
        if (loc_1c != xi_ld32(XI_PTR(unsigned char *, ebx) + (4))) goto L_1031c72f;
E_1031c6d8:
        t16 = xi_ld32(pnx_sp0 + (-36)) + 1u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x14u));
        if ((int32_t)t16 < (int32_t)(XI_GLOBAL(uint32_t, 0x109f83f8u)))
        {
            eax = t16;
            loc_24 = t16;
            loc_3c = ebx + 0x14u;
            ebx = ebx + 0x14u;
            goto L_1031c451;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_144 = xi_ld32(pnx_sp0 + (-324));
        loc_148 = xi_ld32(pnx_sp0 + (-328));
        loc_14c = xi_ld32(pnx_sp0 + (-332));
L_1031c6f0: ;
E_1031c6f0:
        eax = 0u;
    }
    else
    {
        eax = t2;
        edx = t4;
E_1031c42d:
        eax = 0xffffffffu;
        loc_4 = in_ebp;
        loc_144 = in_ebx;
        loc_148 = in_esi;
        loc_14c = in_edi;
    }
L_1031c6f2: ;
E_1031c6f2:
    *out_ebx = loc_144;
    *out_esi = loc_148;
    *out_edi = loc_14c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031c451: ;
E_1031c451:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_144 = xi_ld32(pnx_sp0 + (-324));
    loc_148 = xi_ld32(pnx_sp0 + (-328));
    loc_14c = xi_ld32(pnx_sp0 + (-332));
    goto L_1031c453;
L_1031c493: ;
E_1031c493:
    goto L_1031c495;
L_1031c50c: ;
E_1031c50c:
    if ((int32_t)((uint32_t)((int32_t)ecx >> 4u) - 1u) <= 63)
    {
        eax = (uint32_t)((int32_t)ecx >> 4u) - 1u;
    }
    else
    {
E_1031c517:
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0x3fu));
        eax = 0x3fu;
    }
E_1031c51a:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)))) + 1u));
    goto L_1031c528;
L_1031c6f7: ;
E_1031c6f7:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffffeu));
    loc_150 = 0xfffffffeu;
L_1031c731: ;
E_1031c731:
    eax = loc_150;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_144 = xi_ld32(pnx_sp0 + (-324));
    loc_148 = xi_ld32(pnx_sp0 + (-328));
    loc_14c = xi_ld32(pnx_sp0 + (-332));
    goto L_1031c6f2;
L_1031c6fb: ;
E_1031c6fb:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffffcu));
    loc_150 = 0xfffffffcu;
    goto L_1031c731;
L_1031c6ff: ;
E_1031c6ff:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffffau));
    loc_150 = 0xfffffffau;
    goto L_1031c731;
L_1031c703: ;
E_1031c703:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff8u));
    loc_150 = 0xfffffff8u;
    goto L_1031c731;
L_1031c707: ;
E_1031c707:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff9u));
    loc_150 = 0xfffffff9u;
    goto L_1031c731;
L_1031c70b: ;
E_1031c70b:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffffbu));
    loc_150 = 0xfffffffbu;
    goto L_1031c731;
L_1031c70f: ;
E_1031c70f:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff7u));
    loc_150 = 0xfffffff7u;
    goto L_1031c731;
L_1031c713: ;
E_1031c713:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff5u));
    loc_150 = 0xfffffff5u;
    goto L_1031c731;
L_1031c717: ;
E_1031c717:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff4u));
    loc_150 = 0xfffffff4u;
    goto L_1031c731;
L_1031c71b: ;
E_1031c71b:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff3u));
    loc_150 = 0xfffffff3u;
    goto L_1031c731;
L_1031c71f: ;
E_1031c71f:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff6u));
    loc_150 = 0xfffffff6u;
    goto L_1031c731;
L_1031c723: ;
E_1031c723:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff1u));
    loc_150 = 0xfffffff1u;
    goto L_1031c731;
L_1031c727: ;
E_1031c727:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff2u));
    loc_150 = 0xfffffff2u;
    goto L_1031c731;
L_1031c72b: ;
E_1031c72b:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xfffffff0u));
    loc_150 = 0xfffffff0u;
    goto L_1031c731;
L_1031c72f: ;
E_1031c72f:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xffffffefu));
    loc_150 = 0xffffffefu;
    goto L_1031c731;
    return eax;
}
