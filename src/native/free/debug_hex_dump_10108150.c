/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_hex_dump_10108150.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "fn_10312031_10312031.h"
#include "fn_10312eed_10312eed.h"
#include "fn_1031486f_1031486f.h"
#include "operator_delete_10311bf0.h"

void debug_hex_dump(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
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
    case 0x10108167u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); goto E_10108167;
    case 0x10108176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10108176;
    case 0x10108184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10108184;
    case 0x1010819eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1010819e;
    case 0x101081a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_101081a0;
    case 0x101081a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081a4;
    case 0x101081b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081b6;
    case 0x101081bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081bf;
    case 0x101081dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081df;
    case 0x101081e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081e1;
    case 0x101081f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101081f8;
    case 0x1010821du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010821d;
    case 0x10108223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10108223;
    case 0x1010822cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010822c;
    case 0x1010822eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010822e;
    case 0x10108234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10108234;
    case 0x10108235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10108235;
    case 0x1010824au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010824a;
    case 0x10108258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10108258;
    case 0x10108272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10108272;
    case 0x10108276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10108276;
    case 0x1010827eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010827e;
    case 0x1010828cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1010828c;
    case 0x10108294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10108294;
    case 0x1010829cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1010829c;
    case 0x1010829eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010829e;
    case 0x101082a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101082a0;
    case 0x101082a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101082a5;
    case 0x101082b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_101082b4;
    case 0x101082d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_101082d3;
    case 0x101082d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_101082d6;
    case 0x101082e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101082e1;
    default: break;
    }
E_10108150:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    if ((XI_GLOBAL(uint16_t, 0x104e0afcu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_58 = in_ebp;
    }
    else
    {
E_10108167:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
        t1 = (XI_GLOBAL(uint32_t, 0x104e0b00u)) + 4u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t1));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = t1;
        loc_58 = in_ebp;
        loc_44 = 0u;
        loc_5c = in_ebx;
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_40 = t1;
L_10108176: ;
E_10108176:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_101082b4;
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        loc_4c = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
L_10108184: ;
E_10108184:
        t2 = xi_ld32(XI_PTR(unsigned char *, loc_4c) + (4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_4c + 0x14u));
        if (loc_4c + 0x14u == 0u)
        {
            ecx = loc_4c + 0x14u;
            esi = loc_4c;
            edi = t2;
        }
        else
        {
            ecx = loc_4c + 0x14u;
            esi = loc_4c;
            loc_34 = t2;
            loc_54 = loc_4c + 0x14u;
E_1010819e:
L_101081a4: ;
E_101081a4:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (6)) - 8u);
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (6)) - 8u);
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_101081b6:
                if ((uint16_t)eax != 0u)
                {
E_101081bf:
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)eax));
                    t3 = (uint16_t)(((eax & 0xffff0000u) | (uint16_t)((uint16_t)eax - 1u) >> 3u) + 1u);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
                    loc_50 = 0u;
                    loc_3c = (uint16_t)eax;
                    loc_48 = t3;
L_101081df: ;
E_101081df:
                    ebp = 0u;
L_101081e1: ;
E_101081e1:
                    if ((int32_t)(loc_50 + (uint16_t)ebp) >= (int32_t)loc_3c) goto L_10108258;
                    eax = loc_50 + (uint16_t)ebp;
                    edx = loc_3c;
                    esi = (uint16_t)ebp;
E_101081f8:
                    t4 = xi_ld8(XI_PTR(unsigned char *, eax + ecx + 8u));
                    xi_st8(pnx_sp0 + (-56), (uint8_t)((uint8_t)t4));
                    t5 = (uint8_t)xi_ld32(pnx_sp0 + (-56));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1036be9cu));
                    t6 = esi * 3u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(t6));
                    *out_ebx = (ebx & 0xffffff00u) | t4;
                    *out_eax = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                    *out_ecx = t6;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-92)));
                    t7 = fn_10312031(0u, XI_CAST(unsigned char *, t6), 0x1036be9cu, t5, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t8 = (*out_ecx);
                    t9 = (*out_edx);
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    ebx = (ebx & 0xffffff00u) | t4;
                    edi = t5;
E_1010821d:
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
                    t10 = fn_1031486f(XI_CAST(unsigned char *, ecx), edi);
                    t11 = (*out_ecx);
                    eax = t10;
                    ecx = t11;
E_10108223:
                    if (eax != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)ebx;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)ebx;
E_1010822c:
                        eax = (eax & 0xffffff00u) | 0x2eu;
                    }
E_1010822e:
                    if ((uint16_t)ebp >= 4u)
                    {
E_10108234:
                        esi = esi + 1u;
                    }
E_10108235:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint8_t)eax));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1036be98u));
                    t12 = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(t12));
                    *out_ebx = ebx;
                    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-92)));
                    fn_10312031(0u, XI_CAST(unsigned char *, t12), 0x1036be98u, (uint8_t)eax, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1010824a:
                    if ((uint16_t)(ebp + 1u) < 8u)
                    {
                        ecx = xi_ld32(pnx_sp0 + (-84));
                        ebp = ebp + 1u;
                        loc_58 = xi_ld32(pnx_sp0 + (-88));
                        loc_44 = xi_ld32(pnx_sp0 + (-68));
                        loc_5c = xi_ld32(pnx_sp0 + (-92));
                        loc_60 = xi_ld32(pnx_sp0 + (-96));
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                        loc_40 = xi_ld32(pnx_sp0 + (-64));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_54 = xi_ld32(pnx_sp0 + (-84));
                        loc_50 = xi_ld32(pnx_sp0 + (-80));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                        goto L_101081e1;
                    }
                    ecx = xi_ld32(pnx_sp0 + (-84));
                    loc_58 = xi_ld32(pnx_sp0 + (-88));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_5c = xi_ld32(pnx_sp0 + (-92));
                    loc_60 = xi_ld32(pnx_sp0 + (-96));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_10108258: ;
E_10108258:
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_50 + 8u));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48 - 1u));
                    if (loc_48 != 1u)
                    {
                        loc_50 = loc_50 + 8u;
                        loc_48 = loc_48 - 1u;
                        goto L_101081df;
                    }
                    eax = loc_48 - 1u;
                    edx = loc_50 + 8u;
E_10108272:
                    esi = loc_4c;
                }
            }
E_10108276:
            xi_st32(pnx_sp0 + (-104), (uint32_t)(ecx));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
            t13 = (NetCellFont_GetNextBlock(esi, ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
E_1010827e:
            xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
            if (eax != 0u)
            {
                loc_54 = eax;
                goto L_101081a0;
            }
E_1010828c:
            ebx = xi_ld32(pnx_sp0 + (-64));
            edi = xi_ld32(pnx_sp0 + (-52));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
E_10108294:
        xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
            loc_68 = esi;
E_101082a0:
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
            t19 = (fn_10312eed(XI_CAST(unsigned char *, ecx), loc_68, (*out_eax), ebp, ebx, ecx, edi, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
E_1010829c:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
            t16 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
E_1010829e: ;
        }
E_101082a5:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
        if (edi != 0u)
        {
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_4c = edi;
            goto L_10108184;
        }
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
L_101082b4: ;
E_101082b4:
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 1u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx + 0x14u));
        if ((uint16_t)(loc_44 + 1u) < (XI_GLOBAL(uint16_t, 0x104e0afcu)))
        {
            loc_44 = loc_44 + 1u;
            loc_40 = ebx + 0x14u;
            ebx = ebx + 0x14u;
            goto L_10108176;
        }
E_101082d3:
        ebx = loc_5c;
        esi = loc_60;
        edi = loc_64;
    }
E_101082d6:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e0b00u))));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-88)));
    operator_delete((XI_GLOBAL(uint32_t, 0x104e0b00u)), (*out_eax));
E_101082e1:
    XI_GLOBAL(uint16_t, 0x104e0afcu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104e0b00u) = (uint32_t)(0u);
;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return;
L_101081a0: ;
E_101081a0:
    ecx = loc_54;
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_101081a4;
}
