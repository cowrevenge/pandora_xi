/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_LoadInfoFile_10253380.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind6_101c49f0.h"
#include "XiFileManager_getSysFileStat_101c4bf0.h"
#include "XiFileStat_ctor_101be260.h"
#include "XiFileStat_dtor_101be2a0.h"
#include "operator_delete_10311bf0.h"

void StAvatar_LoadInfoFile(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10253391u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10253391;
    case 0x102533aau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102533aa;
    case 0x102533b2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102533b2;
    case 0x102533c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102533c8;
    case 0x102533dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102533dc;
    case 0x102533eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102533ea;
    case 0x102533f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102533f1;
    case 0x102533f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102533f8;
    case 0x1025341bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1025341b;
    case 0x10253434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10253434;
    case 0x10253442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10253442;
    case 0x10253456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10253456;
    case 0x1025346fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1025346f;
    default: break;
    }
E_10253380:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((int32_t)arg1 > 3)
    {
        edi = in_edi;
        loc_24 = in_esi;
        goto L_1025346f;
    }
E_10253391:
    if (xi_ld8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u)) == 0u)
    {
        edi = in_edi;
        loc_24 = in_esi;
        goto L_1025346f;
    }
E_102533aa:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u)) != 0u)
    {
        edx = in_edx;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
E_102533b2:
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u)) + 1u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t2 = Allocator_Generic(t1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u), (uint32_t)(t2));
        if (t2 == 0u)
        {
            edx = t3;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
            edi = t2;
E_102533c8:
            t4 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u)) + 1u;
            eax = 0u;
            ecx = t4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = t4;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
E_102533dc:
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u)
    {
        edi = loc_28;
        goto L_1025346f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10662dccu));
    edi = loc_28;
E_102533ea:
    if (xi_ld8(XI_PTR(unsigned char *, 0x10389d0cu + arg1 * 0x14u)) == 0u) goto L_1025346f;
E_102533f1:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u)) == 0u) goto L_1025346f;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
E_102533f8:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = XiFileStat_ctor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10389d08u + arg1 * 0x14u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t5;
    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t8 = (XiFileManager_getSysFileStat(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
        ecx = t9;
        edx = t10;
        goto L_10253456;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
E_1025341b:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x10389d08u + arg1 * 0x14u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x24u;
    t13 = (TextInputFiles_FileMngSubmitPath3F4Kind1((XI_GLOBAL(uint32_t, 0x10662dccu)), t12, t12, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
E_10253434:
        t15 = xi_ld32(XI_PTR(unsigned char *, 0x10389d08u + arg1 * 0x14u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
        *out_eax = eax;
        *out_edx = t15;
        pnx_esp = pnx_sp0_src - 0x24u;
        t16 = (TextInputFiles_FileMngSubmitPath3F4Kind6(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_10253442:
    xi_st8(XI_PTR(unsigned char *, 0x10389d0cu + arg1 * 0x14u), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (XiFileStat_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)))), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_10253456: ;
E_10253456:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t18 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t19 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u), (uint32_t)(0u));
    *out_eax = (XiFileStat_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)))), 0u);
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_1025346f: ;
E_1025346f:
    *out_esi = loc_24;
    *out_edi = edi;
    return;
}
