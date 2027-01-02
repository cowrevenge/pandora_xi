/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021eb10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaComDataBuf_Exec_1021eb10.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "KaComDataBuf_ReqSearch_1021eae0.h"
#include "KaComDataBuf_ctor_1021ea60.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"
#include "XiFileManager_readFile_101c46d0.h"

uintptr_t KaComDataBuf_Exec(uint32_t pnx_entry, struct o_1021eb10_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1021eb10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1021eb10_12 *t4;
    uint32_t t5;
    struct o_1002a3b0_v477 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb2c;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb38;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb4a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb57;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb67;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb73;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb7c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb83;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb88;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eb9c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021eba3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebac;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebe5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebf6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ebf8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec09;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec12;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec14;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec26;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec3a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec46;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec4b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec58;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec5d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec64;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec72;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec7a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec7e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec8b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ec93;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ecb9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ecca;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ed06;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ed1b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1021ed23;
        default:
            break;
    }
    t1 = self->f_34_1;
    self->f_1c = 0u;
    self->f_20 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        eax = 0u;
        goto L_1021ed23;
    }
E_1021eb2c:;
    if (g_10662dcc == 0)
    {
        eax = 0u;
        goto L_1021ed23;
    }
E_1021eb38:;
    if (((int32_t)self->f_24) <= 0)
    {
        edx = in_edx;
        goto L_1021ec14;
    }
    edx = in_edx;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    ebp = (uintptr_t)self->f_14;
    edi = 0u;
L_1021eb4a:;
E_1021eb4a:;
    if (self->f_8[(int32_t)((uint32_t)edi)] != 0u)
    {
    E_1021eb57:;
        if ((*(uint8_t *)(ebp + self->f_2c - 1)) == 1u)
        {
        E_1021ebf6:;
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        }
        else
        {
            eax = self->f_2c;
            ecx = (*(uint8_t *)(ebp + self->f_2c - 1)) - 1u;
        E_1021eb67:;
            if (ecx == 0xfeu)
            {
            E_1021eb73:;
                if (((uint8_t *)self->f_18)[(int32_t)((uint32_t)edi)] != 0u)
                {
                    ecx = self->f_18;
                }
                else
                {
                    ecx = self->f_18;
                E_1021eb7c:;
                    if (((int32_t)eax) > 512)
                    {
                    E_1021eb83:;
                        eax = 0x200u;
                    }
                E_1021eb88:;
                    *out_ecx = ecx;
                    MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)((struct o_1021eb10_7 *)ebp), (uint32_t)eax - 4u);
                    t2 = (*out_ecx);
                    t3 = self->f_18;
                    ((uint8_t *)t3)[(int32_t)((uint32_t)edi)] = (uint8_t)1u;
                    ecx = t2;
                    edx = t3;
                }
            E_1021eb9c:;
                if (((int32_t)self->f_30) < 0)
                {
                    goto L_1021ebed;
                }
            E_1021eba3:;
                if (self->f_4[(int32_t)((uint32_t)edi)] != 0)
                {
                    goto L_1021ebed;
                }
                eax = (uintptr_t)self->f_4;
            E_1021ebac:;
                *out_eax = eax;
                t4 = ((struct o_1021eb10_12 *)(XI_AT(-36) Mem_AllocDefault(0x7cu, (*out_edx), out_ecx, out_edx)));
                if (t4 == 0)
                {
                    goto L_1021ebe5;
                }
                eax = (uintptr_t)t4;
            E_1021ebba:;
                t5 = *(uint32_t *)&((struct o_1021eb10_v276 *)ebp)->a_0[(int32_t)(self->f_30)];
                t6 = (struct o_1002a3b0_v477 *)(((unsigned char *)((struct o_1021eb10_v276 *)ebp) + 4 + ((int32_t)(self->f_30)) * XI_BY(1, 5)));
                t7 = self->f_10[(int32_t)((uint32_t)edi)];
                *out_eax = eax;
                {
                    l_20.f_0 = t5;
                    pnx_callee_eax = (*out_eax);
                    t8 = (XI_AT(-44) CYyIcon_CYyIcon_ctor(0u, (struct o_10026890_1 *)eax, t7, (struct o_10026890_3 *)t6, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (struct o_10026890_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                self->f_4[(int32_t)((uint32_t)edi)] = (struct o_100108b0_v262 *)t8;
                self->f_8[(int32_t)((uint32_t)edi)] = (uint8_t)0xffu;
            }
        }
    }
L_1021ebf8:;
E_1021ebf8:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_24))
    {
        edx = self->f_2c;
        ebp = (uint32_t)ebp + (uint32_t)self->f_2c;
        edi = (uint32_t)edi + 1u;
        goto L_1021eb4a;
    }
    eax = self->f_24;
    edx = self->f_2c;
E_1021ec09:;
    if (((uint8_t)ebx) == 1u)
    {
        goto L_1021ed23;
    }
E_1021ec12:;
L_1021ec14:;
E_1021ec14:;
    if (((int32_t)self->f_24) <= 0)
    {
        eax = 0u;
        goto L_1021ed23;
    }
    ebp = self->f_24;
    edi = self->f_1c;
    loc_8 = 0u;
L_1021ec26:;
E_1021ec26:;
    t9 = self->f_c[(int32_t)((uint32_t)edi)];
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
    {
        eax = t9;
        loc_c = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
        loc_4 = t9;
    }
    else
    {
        eax = t9;
        loc_4 = t9;
    E_1021ec3a:;
        edi = 0u;
        loc_c = 0u;
    }
E_1021ec46:;
    if (eax == 0xffffffffu)
    {
        goto L_1021ec7e;
    }
E_1021ec4b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (KaComDataBuf_ctor((struct o_1021ea60_0 *)self, eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 != 0xffffffffu)
    {
        edx = t11;
        goto L_1021ec7e;
    }
    edx = t11;
E_1021ec58:;
    ebx = (uintptr_t)self->f_10;
    edi = 0u;
L_1021ec5d:;
E_1021ec5d:;
    if (((uintptr_t *)ebx)[0] == 0xffffffffu)
    {
        goto L_1021ec93;
    }
    eax = ((uintptr_t *)ebx)[0];
E_1021ec64:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (KaComDataBuf_ReqSearch((struct o_1021eae0_0 *)self, eax, ebp, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    if (t12 == 0xffffffffu)
    {
        goto L_1021ec93;
    }
    edx = t13;
E_1021ec72:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uint32_t)edi + 1u;
        goto L_1021ec5d;
    }
E_1021ec7a:;
    edi = loc_c;
L_1021ec7e:;
E_1021ec7e:;
    if (((int32_t)(loc_8 + 1u)) < ((int32_t)ebp))
    {
        loc_8 = loc_8 + 1u;
        goto L_1021ec26;
    }
    eax = loc_8 + 1u;
E_1021ec8b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1021ebe5:;
E_1021ebe5:;
    self->f_4[(int32_t)((uint32_t)edi)] = 0;
L_1021ebed:;
E_1021ebed:;
    self->f_8[(int32_t)((uint32_t)edi)] = (uint8_t)0xffu;
    goto L_1021ebf8;
L_1021ec93:;
E_1021ec93:;
    t14 = (uintptr_t)self->f_14;
    t15 = self->f_2c;
    self->f_8[(int32_t)((uint32_t)edi)] = (uint8_t)0u;
    self->f_10[(int32_t)((uint32_t)edi)] = 0xffffffffu;
    if (self->f_4[(int32_t)((uint32_t)edi)] == 0)
    {
        ebp = (uint32_t)t14 + ((uint32_t)t15 * (uint32_t)edi);
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        ecx = (uintptr_t)self->f_4[(int32_t)((uint32_t)edi)];
        ebp = (uint32_t)t14 + ((uint32_t)t15 * (uint32_t)edi);
    E_1021ecb9:;
        XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_100108b0_v262 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_4[(int32_t)((uint32_t)edi)] = 0;
    }
E_1021ecca:;
    self->f_4[(int32_t)((uint32_t)edi)] = 0;
    ((uint8_t *)self->f_18)[(int32_t)((uint32_t)edi)] = (uint8_t)0u;
    *(uint8_t *)(ebp + self->f_2c - 1) = (uint8_t)1u;
    t16 = self->f_2c;
    t17 = self->f_28;
    *out_ebx = loc_4;
    *out_eax = t16;
    {
        *out_ecx = g_10662dcc;
        t18 = (uint32_t)(XI_AT(-48) XiFileManager_readFile((*out_eax), t17, ebp, out_ecx, out_edx, t16, (uint32_t)t16 * loc_4));
    }
    if (t18 != 1u)
    {
        eax = t18;
        goto L_1021ed1b;
    }
    ebx = loc_4;
E_1021ed06:;
    t19 = (uintptr_t)self->f_8;
    *(uint8_t *)(edi + t19) = (uint8_t)1u;
    self->f_10[(int32_t)((uint32_t)edi)] = ebx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t19;
L_1021ed1b:;
E_1021ed1b:;
    *(uint8_t *)(ebp + self->f_2c - 1) = (uint8_t)0u;
L_1021ed23:;
E_1021ed23:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Exec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) KaComDataBuf_Exec(((a0) == 0x1021eb2cu ? 1u : (a0) == 0x1021eb38u ? 2u : (a0) == 0x1021eb4au ? 3u : (a0) == 0x1021eb57u ? 4u : (a0) == 0x1021eb67u ? 5u : (a0) == 0x1021eb73u ? 6u : (a0) == 0x1021eb7cu ? 7u : (a0) == 0x1021eb83u ? 8u : (a0) == 0x1021eb88u ? 9u : (a0) == 0x1021eb9cu ? 10u : (a0) == 0x1021eba3u ? 11u : (a0) == 0x1021ebacu ? 12u : (a0) == 0x1021ebbau ? 13u : (a0) == 0x1021ebe5u ? 14u : (a0) == 0x1021ebedu ? 15u : (a0) == 0x1021ebf6u ? 16u : (a0) == 0x1021ebf8u ? 17u : (a0) == 0x1021ec09u ? 18u : (a0) == 0x1021ec12u ? 19u : (a0) == 0x1021ec14u ? 20u : (a0) == 0x1021ec26u ? 21u : (a0) == 0x1021ec3au ? 22u : (a0) == 0x1021ec46u ? 23u : (a0) == 0x1021ec4bu ? 24u : (a0) == 0x1021ec58u ? 25u : (a0) == 0x1021ec5du ? 26u : (a0) == 0x1021ec64u ? 27u : (a0) == 0x1021ec72u ? 28u : (a0) == 0x1021ec7au ? 29u : (a0) == 0x1021ec7eu ? 30u : (a0) == 0x1021ec8bu ? 31u : (a0) == 0x1021ec93u ? 32u : (a0) == 0x1021ecb9u ? 33u : (a0) == 0x1021eccau ? 34u : (a0) == 0x1021ed06u ? 35u : (a0) == 0x1021ed1bu ? 36u : (a0) == 0x1021ed23u ? 37u : 0u), (struct o_1021eb10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1021eb10_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
