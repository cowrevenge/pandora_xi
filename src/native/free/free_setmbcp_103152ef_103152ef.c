/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103152ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setmbcp_103152ef_103152ef.h"
#include "CPtoLCID_103154e6.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "getSystemCP_1031549c.h"
#include "setSBCS_10315519.h"
#include "setSBUpLow_10315542.h"

uint32_t free_setmbcp_103152ef(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x10315316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10315316;
    case 0x1031531du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031531d;
    case 0x10315325u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10315325;
    case 0x1031532cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031532c;
    case 0x10315330u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10315330;
    case 0x1031533bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031533b;
    case 0x10315351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10315351;
    case 0x10315374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10315374;
    case 0x1031537eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031537e;
    case 0x10315381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10315381;
    case 0x1031538bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031538b;
    case 0x10315392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10315392;
    case 0x1031539au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031539a;
    case 0x103153a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153a4;
    case 0x103153c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153c1;
    case 0x103153c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153c8;
    case 0x103153cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153cf;
    case 0x103153d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153d9;
    case 0x103153e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153e2;
    case 0x103153edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153ed;
    case 0x103153f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103153f4;
    case 0x10315400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10315400;
    case 0x1031542eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031542e;
    case 0x1031543au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031543a;
    case 0x1031543cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031543c;
    case 0x1031544bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031544b;
    case 0x1031545fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031545f;
    case 0x10315466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315466;
    case 0x10315472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10315472;
    case 0x1031547bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031547b;
    case 0x10315480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315480;
    case 0x1031548au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1031548a;
    case 0x1031548du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031548d;
    default: break;
    }
E_103152ef:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, (*out_eax), in_ebp, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, edi, in_edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t5 = getSystemCP(XI_CAST(unsigned char *, t4), t4, edx);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x109f9440u));
    arg_0x4 = (uint32_t)(t5);
    if (t5 != t7)
    {
        eax = t5;
        edx = t6;
        ebx = t5;
        goto L_1031531d;
    }
    eax = t5;
    ecx = 0x19u;
    edx = t6;
    loc_4 = in_ebp;
    loc_20 = in_ebx;
    loc_24 = in_esi;
    loc_28 = in_edi;
L_10315316: ;
E_10315316:
    esi = 0u;
L_1031548d: ;
E_1031548d:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
    free_unlock_1031d077(0x19u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_1031531d: ;
E_1031531d:
    if (ebx == 0u)
    {
        ecx = 0x19u;
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1031547b;
    }
E_10315325:
    eax = 0x103d0258u;
    edx = 0u;
L_1031532c: ;
E_1031532c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == ebx) goto L_103153a4;
E_10315330:
    if (eax + 0x30u < 0x103d0348u)
    {
        eax = eax + 0x30u;
        edx = edx + 1u;
        goto L_1031532c;
    }
    edx = edx + 1u;
E_1031533b:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_ecx = 0x19u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329274u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));   /* kernel32.dll!GetCPInfo */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    if (t8 != 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_10315472;
    }
    edx = t10;
E_10315351:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40u));
    XI_GLOBAL(uint32_t, 0x109f9664u) = (uint32_t)(0u);
;
    t11 = xi_ld32(pnx_sp0 + (-28));
    edi = 0x109f9560u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    XI_GLOBAL(uint32_t, 0x109f9440u) = (uint32_t)(ebx);
;
    if (t11 <= 1u)
    {
E_1031545f:
        XI_GLOBAL(uint32_t, 0x109f945cu) = (uint32_t)(0u);
;
    }
    else
    {
E_10315374:
        if (xi_ld8(pnx_sp0 + (-22)) != 0u)
        {
E_1031537e:
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-21));
L_10315381: ;
E_10315381:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                goto L_1031543a;
            }
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_1031538b:
            eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            edx = (uint8_t)edx;
L_10315392: ;
E_10315392:
            if (eax > edx) goto L_1031542e;
E_1031539a:
            xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax)) | 4u));
            eax = eax + 1u;
            goto L_10315392;
        }
L_1031543a: ;
E_1031543a:
        eax = 1u;
L_1031543c: ;
E_1031543c:
        xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax)) | 8u));
        if (eax + 1u < 0xffu)
        {
            eax = eax + 1u;
            goto L_1031543c;
        }
        eax = eax + 1u;
E_1031544b:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t12 = (CPtoLCID(ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t13 = (*out_edx);
        t14 = xi_ld32(pnx_sp0 + (-44));
        XI_GLOBAL(uint32_t, 0x109f9664u) = (uint32_t)(t12);
;
        XI_GLOBAL(uint32_t, 0x109f945cu) = (uint32_t)(1u);
;
        ecx = t14;
        edx = t13;
    }
E_10315466:
    edi = 0x109f9450u;
    eax = 0u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
L_10315480: ;
E_10315480:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t22 = (setSBUpLow(0u, XI_CAST(unsigned char *, ecx), in_df, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_10315316;
L_103153a4: ;
E_103153a4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40u));
    edi = 0x109f9560u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    ebx = 0x103d0268u + edx * 0x30u;
    esi = edx * 0x30u;
    loc_8 = 0u;
L_103153c1: ;
E_103153c1:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        ecx = ebx;
        goto L_103153f4;
    }
    ecx = ebx;
L_103153c8: ;
E_103153c8:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        goto L_103153f4;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
E_103153cf:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) <= (uint8_t)edx)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        edi = (uint8_t)edx;
E_103153d9:
        edx = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103d0250u + loc_8));
L_103153e2: ;
E_103153e2:
        xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax)) | edx)));
        if (eax + 1u <= edi)
        {
            eax = eax + 1u;
            goto L_103153e2;
        }
    }
E_103153ed:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
    {
        ecx = ecx + 2u;
        goto L_103153c8;
    }
    ecx = ecx + 2u;
L_103153f4: ;
E_103153f4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if (loc_8 + 1u < 4u)
    {
        ebx = ebx + 8u;
        loc_8 = loc_8 + 1u;
        goto L_103153c1;
    }
E_10315400:
    t15 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x109f945cu) = (uint32_t)(1u);
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    XI_GLOBAL(uint32_t, 0x109f9440u) = (uint32_t)(t15);
;
    *out_eax = t15;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t16 = (CPtoLCID(t15, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_edx);
    esi = 0x103d025cu + esi;
    edi = 0x109f9450u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    t18 = xi_ld32(pnx_sp0 + (-44));
    XI_GLOBAL(uint32_t, 0x109f9664u) = (uint32_t)(t16);
;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    eax = t16;
    ecx = t18;
    edx = t17;
    goto L_10315480;
L_1031542e: ;
E_1031542e:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        ecx = ecx + 2u;
        goto L_10315381;
    }
    ecx = ecx + 2u;
    goto L_1031543a;
L_10315472: ;
E_10315472:
    if ((XI_GLOBAL(uint32_t, 0x109b26c0u)) == 0u) goto L_1031548a;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1031547b: ;
E_1031547b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t19 = (setSBCS(), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    goto L_10315480;
L_1031548a: ;
E_1031548a:
    esi = 0xffffffffu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_1031548d;
    return eax;
}
