/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPreParser_FsPreParser_processCommand_101ad4b0.h"
#include "FsPreParser__isCommand_101adbc0.h"
#include "FsPreParser__isCommunicationCommand_101adbe0.h"
#include "FsPreParser__isIndexed_101adbd0.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"
#include "FsTextInput_convertFirstWord_101b72b0.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

void FsPreParser_FsPreParser_processCommand(uint32_t pnx_entry, struct FsPreParser *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[608];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 568;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1f4;
    uint32_t loc_1f8;
    uint32_t loc_1fc;
    uint32_t loc_200;
    uint32_t loc_208;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ad4cbu: eax = (*out_eax); self = XI_CAST(struct FsPreParser *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad4cb;
    case 0x101ad4dau: eax = (*out_eax); self = XI_CAST(struct FsPreParser *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad4da;
    case 0x101ad4e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad4e8;
    case 0x101ad4f6u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad4f6;
    case 0x101ad500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad500;
    case 0x101ad50du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad50d;
    case 0x101ad513u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad513;
    case 0x101ad519u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad519;
    case 0x101ad51eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad51e;
    case 0x101ad522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad522;
    case 0x101ad530u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad530;
    case 0x101ad53au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad53a;
    case 0x101ad547u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-512)); in_esi = xi_ld32(pnx_sp0 + (-508)); in_ebp = xi_ld32(pnx_sp0 + (-504)); in_ebx = xi_ld32(pnx_sp0 + (-500)); *out_ebp = xi_ld32(pnx_sp0 + (-504)); *out_ebx = xi_ld32(pnx_sp0 + (-500)); *out_edi = xi_ld32(pnx_sp0 + (-512)); *out_esi = xi_ld32(pnx_sp0 + (-508)); goto E_101ad547;
    case 0x101ad56eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad56e;
    case 0x101ad576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad576;
    case 0x101ad589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad589;
    case 0x101ad5bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad5ba;
    case 0x101ad5d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101ad5d4;
    case 0x101ad5e8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct FsPreParser *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad5e8;
    case 0x101ad625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101ad625;
    case 0x101ad637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101ad637;
    case 0x101ad646u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ad646;
    case 0x101ad650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101ad650;
    case 0x101ad658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_200 = xi_ld32(pnx_sp0 + (-512)); loc_1fc = xi_ld32(pnx_sp0 + (-508)); loc_1f8 = xi_ld32(pnx_sp0 + (-504)); loc_1f4 = xi_ld32(pnx_sp0 + (-500)); goto E_101ad658;
    default: break;
    }
E_101ad4b0:
    xi_st32(pnx_sp0 + (-500), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        loc_1f4 = in_ebx;
        loc_1f8 = in_ebp;
        loc_1fc = in_esi;
        loc_200 = in_edi;
        goto L_101ad658;
    }
E_101ad4cb:
    if ((int32_t)arg3 <= 0)
    {
        loc_1f4 = in_ebx;
        loc_1f8 = in_ebp;
        loc_1fc = in_esi;
        loc_200 = in_edi;
        goto L_101ad658;
    }
E_101ad4da:
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        goto L_101ad50d;
    }
    ecx = ~ecx - 1u;
E_101ad4e8:
    eax = 0x103d3c84u;
L_101ad4f6: ;
E_101ad4f6:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax - 0x103d3c84u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_101ad4f6;
    }
E_101ad500:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101ad50d: ;
E_101ad50d:
    if ((int32_t)ecx <= 0)
    {
        eax = 0u;
        goto L_101ad51e;
    }
    eax = 0u;
L_101ad513: ;
E_101ad513:
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax)) != 0x20u) goto L_101ad51e;
E_101ad519:
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_101ad513;
    }
    eax = eax + 1u;
L_101ad51e: ;
E_101ad51e:
    if (eax != ecx) goto L_101ad547;
E_101ad522:
    eax = 0x103d3c84u;
L_101ad530: ;
E_101ad530:
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax - 0x103d3c84u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101ad530;
    }
E_101ad53a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101ad547: ;
E_101ad547:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0xf8u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-540), xi_ld32(pnx_sp0 + (-512)));
    t4 = (FsTextInput_convertFirstWord(XI_CAST(unsigned char *, (self->field_0x4)), arg1, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), 0xf8u, 0u, 0u, 0u, edi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
E_101ad56e:
        xi_st8(pnx_sp0 + (-248), (uint8_t)(0u));
    }
E_101ad576:
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
    t6 = (FsPreParser__isCommand(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
E_101ad5ba:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0xf8u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-496)), (uint32_t)(uintptr_t)(pnx_sp0 + (-248)), 0xf8u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        edx = t13;
    }
    else
    {
        eax = t6;
        edx = t7;
E_101ad589:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0x80u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
        t8 = (FsPreParser_get_ptr_defaultHeader((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t9 = (*out_ecx);
        xi_st32(pnx_sp0 + (-520), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        *out_ecx = t9;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-512)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-496)), t8, 0x80u, t8, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0x78u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-524)));
        fn_10313560((uint32_t)(uintptr_t)(pnx_sp0 + (-496)), arg1, 0x78u, (uint32_t)(uintptr_t)(pnx_sp0 + (-496)), t11, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        xi_st8(pnx_sp0 + (-249), (uint8_t)(0u));
        edx = t12;
    }
E_101ad5d4:
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-512)));
    t14 = (FsPreParser__isIndexed(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    if ((uint8_t)t14 == 0u)
    {
        ecx = t15;
E_101ad646:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(arg2));
        eax = arg2;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        loc_208 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
    }
    else
    {
E_101ad5e8:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0xf8u));
        xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t16 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
        (FsTextInput_convertToString(XI_CAST(unsigned char *, (self->field_0x4)), (uint32_t)(uintptr_t)(pnx_sp0 + (-496)), t16, (uint32_t)(uintptr_t)(pnx_sp0 + (-248)), 0xf8u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
        *out_edx = t17;
        t18 = FsPreParser__isCommunicationCommand(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), 0u, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx));
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-516), (uint32_t)(arg3));
        if ((uint8_t)t18 != 0u)
        {
            edx = t19;
E_101ad637:
            xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(arg2));
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
            ecx = arg2;
            loc_208 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        }
        else
        {
            eax = t18;
E_101ad625:
            xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
            xi_st32(pnx_sp0 + (-524), (uint32_t)(arg2));
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
            edx = arg2;
            loc_208 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
        }
    }
E_101ad650:
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
    fn_10312090(arg2, loc_208, arg3, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    loc_1f4 = xi_ld32(pnx_sp0 + (-500));
    loc_1f8 = xi_ld32(pnx_sp0 + (-504));
    loc_1fc = xi_ld32(pnx_sp0 + (-508));
    loc_200 = xi_ld32(pnx_sp0 + (-512));
L_101ad658: ;
E_101ad658:
    *out_ebx = loc_1f4;
    *out_esi = loc_1fc;
    *out_edi = loc_200;
    *out_ebp = loc_1f8;
    return;
}
