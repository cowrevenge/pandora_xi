/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bbe60 */
#define XI_TYPED
#include "FsWordCompletion_getEntryList_101bbe60.h"
#include "FsWordCompletion_GetCount18_101bae20.h"
#include "TextInputFiles_Set_101bc7b0.h"

/* not converted yet: Entry_CompareKey */
#ifdef XI_JUDGE32
#include "Entry_CompareKey_101bc900.h"
#ifdef XI_STACK
#define Entry_CompareKey(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Entry_CompareKey)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Entry_CompareKey(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Entry_CompareKey)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Entry_CompareKey(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Entry_CompareKey(sp, ...) (Entry_CompareKey)(__VA_ARGS__)
#endif
uint32_t FsWordCompletion_getEntryList(uint32_t pnx_entry, uintptr_t self, uintptr_t *arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101bbe60_11 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n18393 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_n18393 *l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t **t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint8_t *t5;
    uintptr_t t6;
    struct o_101bbe60_v248 *t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbe7c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbe89;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbed0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbede;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbeeb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbef2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_8 = l_8;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbef6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_8 = l_8;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf02;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf0a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf1d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf29;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf2d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf42;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf52;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf74;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf81;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbf8b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbfc5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbfd7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbfdd;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbff1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bbfff;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc003;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc00b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc035;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            loc_4 = l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc04e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc060;
        case 28:
            eax = (*out_eax);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            self = (uint32_t)(*out_ecx) - 0x18u;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc07e;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc0b0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_10 = l_10;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_101bc0da;
        default:
            break;
    }
E_101bbe60:;
    if (((struct o_101bbe60_1 *)self)->f_204 == 1u)
    {
        eax = ((struct o_101bbe60_1 *)self)->f_204;
        goto L_101bc0da;
    }
    eax = ((struct o_101bbe60_1 *)self)->f_204;
E_101bbe7c:;
    t1 = ((struct o_101bbe60_1 *)self)->f_0_1;
    ((struct o_101bbe60_1 *)self)->f_204 = 0u;
    if (((uint8_t)t1) != 0u)
    {
        goto L_101bbed0;
    }
E_101bbe89:;
    *out_eax = 0u;
    t2 = (uint32_t)TextInputFiles_Set((struct o_101bc7b0_0 *)(self + 0x18u), (uintptr_t)(&g_1037c9bc), 0xeu, 0u);
    esi = self + 0x18u;
    edi = arg_0x4;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_101bbe60_v212 *)edi)->a_0[0].f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *arg2 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t2 & 0xffffff00u;
L_101bbed0:;
E_101bbed0:;
    if (((int32_t)((struct o_101bbe60_1 *)self)->f_1fc) <= 0)
    {
        eax = ((struct o_101bbe60_1 *)self)->f_1fc;
        zf = ((struct o_101bbe60_1 *)self)->f_1fc == 0;
        goto L_101bbfd7;
    }
    eax = ((struct o_101bbe60_1 *)self)->f_1fc;
E_101bbede:;
    if (((int32_t)(*arg2)) >= ((int32_t)((uint32_t)eax + 1u)))
    {
        edx = (uint32_t)eax + 1u;
    E_101bbef2:;
        loc_8 = eax;
    }
    else
    {
        ecx = *arg2;
        edx = (uint32_t)eax + 1u;
    E_101bbeeb:;
        loc_8 = (uint32_t)ecx - 1u;
    }
E_101bbef6:;
    if (((int32_t)loc_8) <= 0)
    {
        ebx = 0u;
        loc_10 = 0u;
    }
    else
    {
    E_101bbf02:;
        t3 = arg_0x4;
        eax = t3;
        ebx = 0u;
        esi = 0u;
        loc_10 = 0u;
        loc_c = t3;
    L_101bbf0a:;
    E_101bbf0a:;
        *out_eax = eax;
        *out_edx = ((struct o_101bbe60_1 *)self)->f_200[(int32_t)((uint32_t)esi)]->f_0;
        t4 = ((struct o_101bbe60_1 *)self)->f_200[(int32_t)((uint32_t)esi)]->f_0;
        t5 = (uint8_t *)((uint8_t *)(XI_CALL_AT(-32, (uintptr_t)((struct o_1000c050_v3 *)t4)->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_101bbe60_1 *)self)->f_200[(int32_t)((uint32_t)esi)])));
        t6 = (*out_edx);
        if ((*t5) == 0x20u)
        {
            edx = t6;
        }
        else
        {
            edx = t6;
        E_101bbf1d:;
            if (((int32_t)ebx) <= 0)
            {
                goto L_101bbf52;
            }
        E_101bbf29:;
            edi = arg_0x4;
            loc_4 = 0u;
        L_101bbf2d:;
        E_101bbf2d:;
            t7 = ((struct o_101bbe60_1 *)self)->f_200[(int32_t)((uint32_t)esi)];
            *out_eax = (uintptr_t)((struct o_101bbe60_1 *)self)->f_200;
            *out_edx = edx;
            t8 = (uintptr_t)((struct o_101bbe60_1 *)self)->f_200;
            t9 = ((uint32_t)Entry_CompareKey(-40, (uintptr_t)((struct o_101bbe60_11 *)edi), (uintptr_t)t7, 0u, ebx, (uintptr_t)((struct o_101bbe60_11 *)edi), edx, esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
            t10 = (*out_edx);
            if (t9 == 0u)
            {
                edx = t10;
                goto L_101bbf74;
            }
            edx = t10;
        E_101bbf42:;
            if (((int32_t)(loc_4 + 1u)) < ((int32_t)ebx))
            {
                edi = (uint32_t)edi + 0x18u;
                loc_4 = loc_4 + 1u;
                goto L_101bbf2d;
            }
        L_101bbf52:;
        E_101bbf52:;
            t11 = (uintptr_t)((struct o_101bbe60_1 *)self)->f_200;
            esi = (uintptr_t)((struct o_101bbe60_1 *)self)->f_200[(int32_t)((uint32_t)esi)];
            edi = (uintptr_t)((struct o_101bbe60_v266 *)loc_c);
            ecx = 6u;
            while ((uint32_t)ecx)
            {
                *((uintptr_t *)edi) = *((uintptr_t *)esi);
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            edx = t11;
            ebx = (uint32_t)ebx + 1u;
            esi = loc_10;
            loc_c = (uintptr_t)((((struct o_101bbe60_v266 *)loc_c) + (1)));
        }
    L_101bbf74:;
    E_101bbf74:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)loc_8))
        {
            eax = loc_8;
            loc_10 = (uint32_t)esi + 1u;
            esi = (uint32_t)esi + 1u;
            goto L_101bbf0a;
        }
        loc_10 = (uint32_t)esi + 1u;
    }
E_101bbf81:;
    if (((int32_t)((struct o_101bbe60_1 *)self)->f_1f4) <= 0)
    {
        eax = ((struct o_101bbe60_1 *)self)->f_1f4;
    }
    else
    {
        eax = ((struct o_101bbe60_1 *)self)->f_1f4;
    E_101bbf8b:;
        TextInputFiles_Set((struct o_101bc7b0_0 *)(self + 0x18u), self + 0x30u, eax, 0u);
        t12 = arg_0x4;
        esi = self + 0x18u;
        edi = (uintptr_t)(&((struct o_101bbe60_14 *)arg_0x4)->a_0[(int32_t)((uint32_t)ebx)]);
        ecx = 6u;
        while ((uint32_t)ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t12;
        ebx = (uint32_t)ebx + 1u;
    }
E_101bbfc5:;
    *arg2 = ebx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101bbfd7:;
E_101bbfd7:;
    if (!zf)
    {
        goto L_101bc060;
    }
E_101bbfdd:;
    if (((int32_t)((struct o_101bbe60_1 *)self)->f_224) <= 0)
    {
        eax = 0u;
    }
    else
    {
    E_101bbff1:;
        t13 = arg_0x4;
        arg_0x4 = t13;
        eax = 0u;
        edx = t13;
        ebx = self + 0x22cu;
        loc_10 = 0u;
        loc_4 = 0u;
    L_101bbfff:;
    E_101bbfff:;
        if (ebx != 0)
        {
        E_101bc003:;
            if (((int32_t)eax) < ((int32_t)(*arg2)))
            {
            E_101bc00b:;
                *out_eax = eax;
                t14 = (FsWordCompletion_GetCount18((struct o_101bae20_0 *)((struct o_101bbe60_10 *)ebx), out_eax), ((uintptr_t **)(*out_eax)));
                t15 = (uintptr_t)((struct o_101bbe60_v317 *)arg_0x4);
                esi = (uintptr_t)(*t14);
                edi = (uintptr_t)((struct o_101bbe60_v317 *)arg_0x4);
                ecx = 6u;
                while ((uint32_t)ecx)
                {
                    ((struct o_101bbe60_v212 *)edi)->a_0[0].f_0 = *((uintptr_t *)esi);
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                arg_0x4 = (uint32_t)((uint32_t)t15 + 0x18u);
                eax = loc_10 + 1u;
                loc_10 = loc_10 + 1u;
            }
        }
    E_101bc035:;
        if (((int32_t)(loc_4 + 1u)) < ((int32_t)((struct o_101bbe60_1 *)self)->f_224))
        {
            edx = ((struct o_101bbe60_1 *)self)->f_224;
            ebx = (uint32_t)ebx + 0x1f0u;
            loc_4 = loc_4 + 1u;
            goto L_101bbfff;
        }
    }
E_101bc04e:;
    *arg2 = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101bc060:;
E_101bc060:;
    if (eax != 0xffffffffu)
    {
        goto L_101bc0b0;
    }
E_101bc07e:;
    *out_eax = 0u;
    t16 = (uint32_t)TextInputFiles_Set((struct o_101bc7b0_0 *)(self + 0x18u), (uintptr_t)(&g_1037c9b4), 6u, 0u);
    esi = self + 0x18u;
    edi = arg_0x4;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_101bbe60_v212 *)edi)->a_0[0].f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *arg2 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t16 & 0xffffff00u;
L_101bc0b0:;
E_101bc0b0:;
    t17 = ((struct o_101bbe60_1 *)self)->f_1f4;
    *out_eax = t17;
    t18 = TextInputFiles_Set((struct o_101bc7b0_0 *)(self + 0x18u), self + 0x30u, t17, 0u);
    esi = self + 0x18u;
    edi = arg_0x4;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_101bbe60_v212 *)edi)->a_0[0].f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *arg2 = 1u;
    eax = t18;
L_101bc0da:;
E_101bc0da:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef Entry_CompareKey
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_getEntryList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) FsWordCompletion_getEntryList(((a0) == 0x101bbe7cu ? 1u : (a0) == 0x101bbe89u ? 2u : (a0) == 0x101bbed0u ? 3u : (a0) == 0x101bbedeu ? 4u : (a0) == 0x101bbeebu ? 5u : (a0) == 0x101bbef2u ? 6u : (a0) == 0x101bbef6u ? 7u : (a0) == 0x101bbf02u ? 8u : (a0) == 0x101bbf0au ? 9u : (a0) == 0x101bbf1du ? 10u : (a0) == 0x101bbf29u ? 11u : (a0) == 0x101bbf2du ? 12u : (a0) == 0x101bbf42u ? 13u : (a0) == 0x101bbf52u ? 14u : (a0) == 0x101bbf74u ? 15u : (a0) == 0x101bbf81u ? 16u : (a0) == 0x101bbf8bu ? 17u : (a0) == 0x101bbfc5u ? 18u : (a0) == 0x101bbfd7u ? 19u : (a0) == 0x101bbfddu ? 20u : (a0) == 0x101bbff1u ? 21u : (a0) == 0x101bbfffu ? 22u : (a0) == 0x101bc003u ? 23u : (a0) == 0x101bc00bu ? 24u : (a0) == 0x101bc035u ? 25u : (a0) == 0x101bc04eu ? 26u : (a0) == 0x101bc060u ? 27u : (a0) == 0x101bc07eu ? 28u : (a0) == 0x101bc0b0u ? 29u : (a0) == 0x101bc0dau ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101bbe60_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
