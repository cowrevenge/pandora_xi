/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303151.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_consume_data_10303151.h"
#include "D3DX_start_iMCU_row_10302f25.h"

uint32_t D3DX_consume_data(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10303170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10303170;
    case 0x10303179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10303179;
    case 0x103031b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_103031b6;
    case 0x103031beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103031be;
    case 0x103031d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103031d0;
    case 0x103031e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103031e4;
    case 0x103031edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103031ed;
    case 0x10303205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303205;
    case 0x1030321bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030321b;
    case 0x1030322bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030322b;
    case 0x10303234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303234;
    case 0x10303237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303237;
    case 0x10303253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303253;
    case 0x10303262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303262;
    case 0x10303278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303278;
    case 0x1030327bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030327b;
    case 0x1030328fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030328f;
    case 0x1030329fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1030329f;
    case 0x103032a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103032a2;
    case 0x103032a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103032a7;
    case 0x103032b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103032b3;
    case 0x103032c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103032c5;
    case 0x103032d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103032d0;
    case 0x103032ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103032dd;
    case 0x103032eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_103032ea;
    case 0x103032ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_103032eb;
    default: break;
    }
E_10303151:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t1) + (288)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, t1) + (388));
    }
    else
    {
        esi = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, t1) + (388));
E_10303170:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(esi + 0x124u));
        loc_8 = esi + 0x124u;
L_10303179: ;
E_10303179:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (12));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (128)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (12));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (4)) * 4u + 0x48u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (4));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-68)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 1u);
        t8 = (*out_edx);
        t9 = xi_ld32(pnx_sp0 + (-8)) + 4u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        t10 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t10 * 4u - 0x38u), (uint32_t)(t7));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
        arg_0x4 = (uint32_t)(t10 + 1u);
        if ((int32_t)(t10 + 1u) < (int32_t)t11)
        {
            loc_8 = t9;
            goto L_10303179;
        }
        ecx = t10 + 1u;
        edx = t8;
    }
E_103031b6:
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    loc_4 = in_ebp;
    loc_3c = in_ebx;
    loc_40 = in_esi;
    loc_44 = in_edi;
L_103032a7: ;
E_103032a7:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (28)))
    {
        loc_8 = eax;
        goto L_103031be;
    }
E_103032b3:
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (128)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (128)) >= xi_ld32(XI_PTR(unsigned char *, esi) + (280)))
    {
E_103032dd:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (396))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
        edx = t13;
        loc_48 = 4u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (128));
E_103032c5:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        (D3DX_start_iMCU_row(XI_CAST(unsigned char *, esi)), 0u);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
        edx = t12;
        loc_48 = 3u;
    }
E_103032ea:
    eax = loc_48;
L_103032eb: ;
E_103032eb:
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_103031be: ;
E_103031be:
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) >= xi_ld32(XI_PTR(unsigned char *, esi) + (308))) goto L_103032a2;
    ebx = t14;
    loc_20 = t14;
L_103031d0: ;
E_103031d0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t15 <= 0)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
E_103031e4:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x124u));
        loc_c = 0u;
        loc_1c = esi + 0x124u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
L_103031ed: ;
E_103031ed:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_1c) + (0))) + (52));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_1c) + (0))) + (56)) <= 0)
        {
            loc_18 = 0u;
        }
        else
        {
            eax = t16 * (uint32_t)(uintptr_t)(loc_20);
            ecx = xi_ld32(XI_PTR(unsigned char *, loc_1c) + (0));
            ebx = t16;
E_10303205:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax << 7u));
            t17 = loc_8 * 4u + xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + arg_0x4 * 4u - 0x38u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
            loc_18 = 0u;
            loc_24 = eax << 7u;
            loc_14 = t17;
L_1030321b: ;
E_1030321b:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            if ((int32_t)ebx <= 0)
            {
                edx = loc_24 + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
                loc_10 = 0u;
            }
            else
            {
                edx = loc_24 + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
E_1030322b:
                ebx = edi + loc_c * 4u + 0x20u;
                loc_10 = 0u;
L_10303237: ;
E_10303237:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
                xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 4u));
                if ((int32_t)(loc_10 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (52)))
                {
                    edx = edx + 0x80u;
                    loc_c = loc_c + 1u;
                    loc_10 = loc_10 + 1u;
                    loc_28 = ebx + 4u;
                    goto L_10303234;
                }
                edx = edx + 0x80u;
                ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (52));
                loc_c = loc_c + 1u;
                loc_10 = loc_10 + 1u;
            }
E_10303253:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
            if ((int32_t)(loc_18 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (56)))
            {
                loc_18 = loc_18 + 1u;
                loc_14 = loc_14 + 4u;
                goto L_1030321b;
            }
            loc_18 = loc_18 + 1u;
        }
E_10303262:
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 4u));
        if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (288)))
        {
            loc_1c = loc_1c + 4u;
            goto L_103031ed;
        }
E_10303278:
        ebx = (uint32_t)(uintptr_t)(loc_20);
    }
E_1030327b:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi + 0x20u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    *out_eax = edi + 0x20u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (404))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (404))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi + 0x20u));
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        edx = t19;
        goto L_103032d0;
    }
    ecx = xi_ld32(pnx_sp0 + (-72));
    edx = t19;
E_1030328f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx + 1u));
    if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, esi) + (308)))
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_20 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_103031d0;
    }
E_1030329f:
    eax = xi_ld32(pnx_sp0 + (-8));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_103032a2: ;
E_103032a2:
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(0u));
    eax = eax + 1u;
    goto L_103032a7;
L_10303234: ;
E_10303234:
    ebx = loc_28;
    goto L_10303237;
L_103032d0: ;
E_103032d0:
    t20 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(ebx));
    eax = 0u;
    goto L_103032eb;
    return eax;
}
