/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c380 */
#define XI_TYPED
#include "FaqHelp_SyncSlots_1021c380.h"
#include "Allocator_Generic_10311bfb.h"
#include "FaqHelp_CopyRecordCtor_1021bc30.h"
#include "NetCellFont_RemoveRecord_100ec060.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: NetCellFont_FindOrRemove */
#ifdef XI_JUDGE32
#include "NetCellFont_FindOrRemove_100ebf80.h"
#define NetCellFont_FindOrRemove(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_FindOrRemove)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_FindOrRemove(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: KmItem_fn_1021c210 */
#ifdef XI_JUDGE32
#include "KmItem_fn_1021c210_1021c210.h"
#ifdef XI_STACK
#define KmItem_fn_1021c210(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KmItem_fn_1021c210)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define KmItem_fn_1021c210(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KmItem_fn_1021c210)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KmItem_fn_1021c210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KmItem_fn_1021c210(sp, ...) (KmItem_fn_1021c210)(__VA_ARGS__)
#endif
/* not converted yet: KmItem_fn_1021c2e0 */
#ifdef XI_JUDGE32
#include "KmItem_fn_1021c2e0_1021c2e0.h"
#ifdef XI_STACK
#define KmItem_fn_1021c2e0(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KmItem_fn_1021c2e0)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define KmItem_fn_1021c2e0(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KmItem_fn_1021c2e0)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KmItem_fn_1021c2e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KmItem_fn_1021c2e0(sp, ...) (KmItem_fn_1021c2e0)(__VA_ARGS__)
#endif
/* not converted yet: KmItem_fn_1021c350 */
#ifdef XI_JUDGE32
#include "KmItem_fn_1021c350_1021c350.h"
#ifdef XI_STACK
#define KmItem_fn_1021c350(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(KmItem_fn_1021c350)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define KmItem_fn_1021c350(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(KmItem_fn_1021c350)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t KmItem_fn_1021c350(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KmItem_fn_1021c350(sp, ...) (KmItem_fn_1021c350)(__VA_ARGS__)
#endif
uint32_t FaqHelp_SyncSlots(uint32_t pnx_entry, struct o_1021c380_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1021c380_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    uintptr_t l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            *out_edi = l_10.f_0;
            goto E_1021c39b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3b3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3cf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3d4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3d9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3eb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c3f1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c400;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c405;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c413;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c41d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c41f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c421;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c42d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c431;
        case 16:
            eax = (*out_eax);
            self = ((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c43c;
        case 17:
            eax = (*out_eax);
            self = ((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c443;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c44a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c44f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c454;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c45a;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c469;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c473;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c47d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_1021c49d;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021c380_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_1021c4ae;
        default:
            break;
    }
    if (self->f_14 == ((struct o_10014220_v6 *)g_104dfd98)->f_198c8)
    {
        eax = self->f_14;
        edx = in_edx;
    }
    else
    {
        ecx = g_104dfd98;
    E_1021c39b:;
        edx = (uintptr_t)(&self->a_74[3]);
        ebx = (uintptr_t)(&self->a_1224[0]);
        loc_c = (uint32_t)l_c & 0xffffff00u;
        loc_8 = (uintptr_t)(&self->a_74[3]);
    L_1021c3b3:;
    E_1021c3b3:;
        *out_eax = self->f_0;
        *out_edx = edx;
        t1 = self->f_0;
        t2 = ((uint32_t)CTkInspect_fn_100eb490(t1, loc_c, out_edx));
        t3 = (*out_edx);
        if (t2 == 0u)
        {
            eax = self->f_0;
            ecx = t2;
            edx = t3;
            ebp = loc_c;
        E_1021c44a:;
            if (eax == 1u)
            {
                goto L_1021c454;
            }
        E_1021c44f:;
            if (eax != 9u)
            {
                goto L_1021c469;
            }
        L_1021c454:;
        E_1021c454:;
            if (((struct o_100013c0_t3 *)ebx)->f_0 == 0u)
            {
                eax = ((struct o_100013c0_t3 *)ebx)->f_0;
            }
            else
            {
                eax = ((struct o_100013c0_t3 *)ebx)->f_0;
            E_1021c45a:;
                *out_eax = eax;
                t19 = (uint32_t)(XI_AT(-36) operator_delete(eax, &pnx_callee_eax, out_ecx));
                t20 = (*out_ecx);
                ((struct o_100013c0_t3 *)ebx)->f_0 = 0u;
                eax = t19;
                ecx = t20;
            }
        L_1021c469:;
        E_1021c469:;
            if ((*((uint16_t *)loc_8)) != 0u)
            {
                edx = (uintptr_t)((uint16_t *)loc_8);
            E_1021c473:;
                *out_eax = eax;
                {
                    l_24.f_0 = 0u;
                    t21 = ((uint32_t)KmItem_fn_1021c350(-40, (uintptr_t)self, ebp, (*out_edx), out_edx));
                }
                t22 = (*out_ecx);
                eax = t21;
                ecx = t22;
            }
        }
        else
        {
            eax = self->f_0;
            ecx = t2;
            edx = t3;
            ebp = loc_c;
            loc_4 = t2;
        E_1021c3cf:;
            if (eax == 1u)
            {
                goto L_1021c3d9;
            }
        E_1021c3d4:;
            if (eax != 9u)
            {
                goto L_1021c431;
            }
        L_1021c3d9:;
        E_1021c3d9:;
            *out_ebp = ebp;
            *out_eax = eax;
            *out_edx = edx;
            t4 = NetCellFont_FindOrRemove(eax, ebp, 0u, 0u, (*out_ebp), (*out_edx), out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (t4 == 0)
            {
                edx = t6;
            }
            else
            {
                ecx = t5;
                edx = t6;
                esi = t4;
            E_1021c3eb:;
                if (((struct o_100013c0_t3 *)ebx)->f_0 == 0u)
                {
                    eax = ((struct o_100013c0_t3 *)ebx)->f_0;
                }
                else
                {
                    eax = ((struct o_100013c0_t3 *)ebx)->f_0;
                E_1021c3f1:;
                    *out_eax = eax;
                    t7 = (uint32_t)(XI_AT(-36) operator_delete(eax, &pnx_callee_eax, out_ecx));
                    t8 = (uint32_t)(*out_ecx);
                    t9 = (*out_edx);
                    ((struct o_100013c0_t3 *)ebx)->f_0 = 0u;
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                }
            E_1021c400:;
                if ((*((uint8_t *)esi)) == 1u)
                {
                E_1021c405:;
                    *out_eax = eax;
                    {
                        l_1c.f_0 = in_esi;
                        l_18.f_0 = in_ebp;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        t10 = (uint32_t)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t11 = (*out_edx);
                    if (t10 == 0u)
                    {
                        edx = t11;
                    E_1021c41d:;
                        eax = 0u;
                    }
                    else
                    {
                        eax = t10;
                        edx = t11;
                    E_1021c413:;
                        *out_eax = eax;
                        *out_edx = edx;
                        t12 = FaqHelp_CopyRecordCtor((struct o_10004e90_0 *)eax, (struct o_10067bf0_v13 *)((struct o_10001e70_v187 *)esi), 0u, out_edx);
                        t13 = (*out_edx);
                        eax = t12;
                        edx = t13;
                    }
                E_1021c41f:;
                    ((struct o_10010020_4 *)ebx)->f_0 = eax;
                }
            E_1021c421:;
                *out_ebp = ebp;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (NetCellFont_RemoveRecord(self->f_0, ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t14 = (*out_edx);
                edx = t14;
            }
        E_1021c42d:;
            ecx = loc_4;
        L_1021c431:;
        E_1021c431:;
            if (self->f_0 != 0x11u)
            {
                eax = self->f_0;
                loc_20 = ebp;
                loc_24 = ecx;
            E_1021c443:;
                *out_eax = eax;
                t17 = ((uint32_t)KmItem_fn_1021c210(-40, (uintptr_t)self, (uintptr_t)((struct o_10004f10_18 *)loc_24), (*out_edx), (*out_esi), loc_20, out_edx));
                t18 = (*out_ecx);
                eax = t17;
                ecx = t18;
            }
            else
            {
                eax = self->f_0;
                loc_20 = ebp;
                loc_24 = ecx;
            E_1021c43c:;
                *out_eax = eax;
                t15 = ((uint32_t)KmItem_fn_1021c2e0(-40, (uintptr_t)self, (uintptr_t)((struct o_10004f10_18 *)loc_24), loc_20, (*out_edx), out_ecx, out_edx));
                t16 = (*out_ecx);
                eax = t15;
                ecx = t16;
            }
        }
    E_1021c47d:;
        if (((uint8_t)(((uint8_t)loc_c) + 1u)) < 0x51u)
        {
            edx = (uint32_t)loc_8 + 0x18u;
            ebx = (uint32_t)ebx + 4u;
            loc_c = ((uint32_t)loc_c & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_c) + 1u));
            loc_8 = (uint32_t)loc_8 + 0x18u;
            goto L_1021c3b3;
        }
        edx = (uint32_t)loc_8 + 0x18u;
    E_1021c49d:;
        t23 = ((struct o_10014220_v6 *)g_104dfd98)->f_198c8;
        t24 = g_104dfd98;
        self->f_14 = t23;
        eax = t24;
    }
E_1021c4ae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkInspect_fn_100eb490
#undef NetCellFont_FindOrRemove
#undef KmItem_fn_1021c210
#undef KmItem_fn_1021c2e0
#undef KmItem_fn_1021c350
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_SyncSlots(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FaqHelp_SyncSlots(((a0) == 0x1021c39bu ? 1u : (a0) == 0x1021c3b3u ? 2u : (a0) == 0x1021c3cfu ? 3u : (a0) == 0x1021c3d4u ? 4u : (a0) == 0x1021c3d9u ? 5u : (a0) == 0x1021c3ebu ? 6u : (a0) == 0x1021c3f1u ? 7u : (a0) == 0x1021c400u ? 8u : (a0) == 0x1021c405u ? 9u : (a0) == 0x1021c413u ? 10u : (a0) == 0x1021c41du ? 11u : (a0) == 0x1021c41fu ? 12u : (a0) == 0x1021c421u ? 13u : (a0) == 0x1021c42du ? 14u : (a0) == 0x1021c431u ? 15u : (a0) == 0x1021c43cu ? 16u : (a0) == 0x1021c443u ? 17u : (a0) == 0x1021c44au ? 18u : (a0) == 0x1021c44fu ? 19u : (a0) == 0x1021c454u ? 20u : (a0) == 0x1021c45au ? 21u : (a0) == 0x1021c469u ? 22u : (a0) == 0x1021c473u ? 23u : (a0) == 0x1021c47du ? 24u : (a0) == 0x1021c49du ? 25u : (a0) == 0x1021c4aeu ? 26u : 0u), (struct o_1021c380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1021c380_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
