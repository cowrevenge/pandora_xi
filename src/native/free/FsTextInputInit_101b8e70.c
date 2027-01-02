/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8e70 */
#define XI_TYPED
#include "FsTextInputInit_101b8e70.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsCSKLogic_ctor_10190900.h"
#include "FsCSKLogic_init_10190950.h"
#include "FsCSKSelect_ctor_10191ab0.h"
#include "FsCSKTools_ctor_10192e50.h"
#include "FsCandidateMenu_ctor_1018ee40.h"
#include "FsFepPalette_ctor_1019f160.h"
#include "FsPhraseConstructor_fn_101acf40_101acf40.h"
#include "FsPreParser_ctor_101ad290.h"
#include "FsPs2TextInput_init_101aff70.h"
#include "FsShortcutManager_Constructor_101ae140.h"
#include "FsSkb_ctor_101aeac0.h"
#include "FsTextInputInit_inner_step_101b4570.h"
#include "FsTextInputInit_step_ClearWords_101aea40.h"
#include "FsWordCompletion_Construct_101baed0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TextInputFiles_CandidatesCtor_101b9230.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "TextInputFiles_DestroyInputGlobals_101b92b0.h"
#include "TextInputFiles_FindShapeKey2Top_10192380.h"
#include "TextInputFiles_FindTopShape_10191b20.h"
#include "TextInputFiles_Reset_101b4bb0.h"
#include "VectorCtorIterator_CallForEachElement_10001070.h"
#include "XiTextInputManager_ctor_101c6810.h"

uint32_t FsTextInputInit(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8e7c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8e87;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8e8f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8e9a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ea5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ebd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ecc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ed7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ee1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ee3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8eee;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f05;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f0c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f15;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f1d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f5a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f5c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f74;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f7b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f85;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f8a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f8c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8f9b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fa2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fa8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8faf;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fb6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fbd;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fbf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fc1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fd4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fdd;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8fe4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8feb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ff2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ff4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b8ff6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9009;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9012;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9021;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9028;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9031;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9039;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9050;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9052;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9063;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9068;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b906f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9076;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b907d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b907f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9081;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9094;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9099;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b909e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90a4;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90ab;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90b2;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90c0;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90c7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90d3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90d9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90e0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b90e7;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9103;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b910a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9110;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9117;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b911e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9133;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9135;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9137;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9143;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b914d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9154;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9162;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9169;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b916f;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9179;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9180;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9187;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101b9194;
        default:
            break;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xf2f8u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101b8e7c:;
    if (eax == 0)
    {
    E_101b8ee1:;
        ecx = 0u;
    }
    else
    {
        esi = eax;
    E_101b8e87:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t3 = (FsWordCompletion_Construct((uint32_t)esi + 4u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_101b8e8f:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = TextInputFiles_CandidatesCtor((struct o_101b9230_0 *)(&((struct o_101b8e70_v353 *)esi)->p_7e30));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_101b8e9a:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (TextInputFiles_Reset((uint32_t)esi + 0x8aacu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_101b8ea5:;
        *out_eax = (uint32_t)esi + 0x8c88u;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-28) VectorCtorIterator_CallForEachElement(0u, (uintptr_t)c_101bc740, (uint32_t)esi + 0x8c88u, 0x18u, 0x3fcu, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    E_101b8ebd:;
        *out_eax = eax;
        t11 = FsPhraseConstructor_fn_101acf40((struct o_101acf40_0 *)(&((struct o_101b8e70_v388 *)esi)->a_ec2c[0]), 0u, 0u, 0u, 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    E_101b8ecc:;
        *out_eax = eax;
        t13 = FsTextInputInit_inner_step((struct o_101b4570_0 *)(((unsigned char *)((struct o_101b8e70_v393 *)esi) + 61672)));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_101b8ed7:;
        ((struct o_101b8e70_v397 *)esi)->f_0 = (struct o_101b13f0_t3 *)c_10337a98;
        ecx = (uintptr_t)((struct o_101b8e70_v397 *)esi);
    }
E_101b8ee3:;
    g_10662d40 = (uintptr_t)((struct o_101b8e70_v399 *)ecx);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-12) FsPs2TextInput_init(0u, (struct o_101aff70_1 *)((struct o_101b8e70_v399 *)ecx), (*out_ebx), reg_edi, edx, (*out_esi), reg_edi, (struct o_101aff70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t15;
E_101b8eee:;
    *out_eax = eax;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t16 = g_10662d40;
    t17 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t18 = XI_CALL_AT(-8, (uintptr_t)((struct o_10017f10_v227 *)t17)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 8u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_101b8f05:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t21 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_101b8f0c:;
    if (eax == 0)
    {
    E_101b8f5a:;
        esi = 0u;
    }
    else
    {
        esi = eax;
    E_101b8f15:;
        *out_edx = edx;
        NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    E_101b8f1d:;
        ((struct o_101b8e70_v443 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_101b8e70_v443 *)esi)->f_8 = 0;
        ((struct o_101b8e70_v443 *)esi)->f_c = (uint8_t)1u;
        ((struct o_101b8e70_v443 *)esi)->f_14 = (uintptr_t)c_10337a88;
        ((struct o_101b8e70_v443 *)esi)->f_18 = (uintptr_t)c_10337a84;
        ((struct o_101b8e70_v443 *)esi)->f_0 = (uintptr_t)c_10337a40;
        ((struct o_101b8e70_v443 *)esi)->f_14 = (uintptr_t)c_10337a30;
        ((struct o_101b8e70_v443 *)esi)->f_18 = (uintptr_t)c_10337a2c;
        ((struct o_101b8e70_v443 *)esi)->f_20 = 0u;
        ((struct o_101b8e70_v443 *)esi)->f_24_1 = (uint8_t)0u;
        ((struct o_101b8e70_v443 *)esi)->f_28 = 0u;
        ((struct o_101b8e70_v443 *)esi)->f_30 = 0u;
    }
E_101b8f5c:;
    t26 = g_10662d40;
    g_10662d98 = (struct o_1010afc0_v24 *)((struct o_10165070_v3943 *)esi);
    ((struct o_10165070_v3943 *)esi)->f_1c = t26;
    *out_eax = t26;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t27 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x2224u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_101b8f74:;
    if (eax == 0)
    {
    E_101b8fa2:;
        g_10662d9c = 0;
    }
    else
    {
    E_101b8f7b:;
        if (g_10662d98 == 0)
        {
        E_101b8f8a:;
            edx = 0u;
        }
        else
        {
            ecx = (uintptr_t)g_10662d98;
        E_101b8f85:;
            edx = (uint32_t)ecx + 0x14u;
        }
    E_101b8f8c:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v470 *)eax);
        *out_edx = (uintptr_t)((struct o_1018ef30_v58 **)edx);
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t30 = (FsCandidateMenu_ctor((struct o_1018ee40_0 *)((struct o_101b8e70_v470 *)eax), (struct o_1018ee40_1 *)g_10662d40, ((struct o_1018ef30_v58 **)edx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    E_101b8f9b:;
        g_10662d9c = (struct o_100013c0_v109 *)eax;
    }
E_101b8fa8:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t33 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t34 = (uint32_t)(*out_edx);
    eax = t33;
    edx = t34;
E_101b8faf:;
    if (eax == 0)
    {
    E_101b8fbf:;
        eax = 0u;
    }
    else
    {
    E_101b8fb6:;
        *out_eax = (uintptr_t)((struct o_10146340_v493 *)eax);
        t35 = FsCSKLogic_ctor((struct o_10190900_0 *)((struct o_10146340_v493 *)eax));
        eax = t35;
    E_101b8fbd:;
    }
E_101b8fc1:;
    t36 = g_10662d40;
    g_1066269c = (uintptr_t)((struct o_101b8e70_v498 *)eax);
    *out_eax = (uintptr_t)((struct o_101b8e70_v498 *)eax);
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (FsCSKLogic_init((struct o_10190950_0 *)((struct o_101b8e70_v498 *)eax), (struct o_10190950_1 *)t36, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101b8fd4:;
    if (eax == 0xffffffffu)
    {
        goto L_101b9099;
    }
E_101b8fdd:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t40 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101b8fe4:;
    if (eax == 0)
    {
    E_101b8ff4:;
        eax = 0u;
    }
    else
    {
    E_101b8feb:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v522 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t42 = (FsTextInputInit_step_ClearWords((struct o_101aea40_0 *)((struct o_101b8e70_v522 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_101b8ff2:;
    }
E_101b8ff6:;
    t44 = g_10662d40;
    g_10662dac = (uintptr_t)((struct o_101b8e70_v535 *)eax);
    *out_eax = (uintptr_t)((struct o_101b8e70_v535 *)eax);
    *out_edx = edx;
    t45 = (XI_AT(-16) FsSkb_ctor((struct o_101aeac0_0 *)((struct o_101b8e70_v535 *)eax), t44));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    eax = t45;
    ecx = t46;
    edx = t47;
E_101b9009:;
    if (eax == 0xffffffffu)
    {
        goto L_101b9099;
    }
E_101b9012:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        edx = g_10456a28;
        goto L_101b90c7;
    }
    edx = g_10456a28;
E_101b9021:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t48 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_101b9028:;
    if (eax == 0)
    {
    E_101b9050:;
        ecx = 0u;
    }
    else
    {
        esi = eax;
    E_101b9031:;
        *out_edx = edx;
        NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
        t50 = (*out_edx);
        edx = t50;
    E_101b9039:;
        ((struct o_101b8e70_v560 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_101b8e70_v560 *)esi)->f_8 = 0;
        ((struct o_101b8e70_v560 *)esi)->f_c = (uint8_t)1u;
        ((struct o_101b8e70_v560 *)esi)->f_0 = (uintptr_t)c_103379e8;
        ecx = (uintptr_t)((struct o_101b8e70_v560 *)esi);
    }
E_101b9052:;
    t51 = g_1066269c;
    g_106626a0 = (struct o_10191b80_v6 *)((struct o_101b8e70_v565 *)ecx);
    *out_eax = t51;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t52 = ((XI_AT(-16) TextInputFiles_FindShapeKey2Top((struct o_10192380_0 *)((struct o_101b8e70_v565 *)ecx), t51, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_101b9063:;
    if (eax == 0xffffffffu)
    {
        goto L_101b9099;
    }
E_101b9068:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t55 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_101b906f:;
    if (eax == 0)
    {
    E_101b907f:;
        eax = 0u;
    }
    else
    {
    E_101b9076:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v592 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t57 = (FsCSKSelect_ctor((struct o_10191ab0_0 *)((struct o_101b8e70_v592 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    E_101b907d:;
    }
E_101b9081:;
    t59 = g_1066269c;
    g_106626a4 = (uintptr_t)((struct o_101b8e70_v603 *)eax);
    *out_eax = (uintptr_t)((struct o_101b8e70_v603 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t60 = ((XI_AT(-16) TextInputFiles_FindTopShape((struct o_10191b20_0 *)((struct o_101b8e70_v603 *)eax), t59, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_101b9094:;
    if (eax != 0xffffffffu)
    {
        goto L_101b90a4;
    }
L_101b9099:;
E_101b9099:;
    *out_eax = eax;
    t95 = ((XI_AT(-12) TextInputFiles_DestroyInputGlobals((*out_eax), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    eax = t95;
E_101b909e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0xffffffffu;
L_101b90a4:;
E_101b90a4:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t63 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t64 = (*out_ecx);
    t65 = (uint32_t)(*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
E_101b90ab:;
    if (eax == 0)
    {
        goto L_101b90d3;
    }
E_101b90b2:;
    *out_eax = (uintptr_t)((struct o_101b8e70_v642 *)eax);
    *out_edx = g_1066269c;
    t66 = g_1066269c;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t67 = ((XI_AT(-16) FsCSKTools_ctor((struct o_10192e50_0 *)((struct o_101b8e70_v642 *)eax), (struct o_10191c60_18 *)t66, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_101b90c0:;
    g_106626a8 = eax;
L_101b90d9:;
E_101b90d9:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t70 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_101b90e0:;
    if (eax == 0)
    {
    E_101b910a:;
        g_10662788 = 0;
    }
    else
    {
    E_101b90e7:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v669 *)eax);
        *out_edx = g_1066269c;
        t73 = g_1066269c;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t74 = (FsFepPalette_ctor((struct o_1019f160_0 *)((struct o_101b8e70_v669 *)eax), (struct o_1019f160_1 *)g_10662d40, (struct o_100d54c0_v501 *)t73, (struct o_1019f160_3 *)g_10662dac, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
    E_101b9103:;
        g_10662788 = (struct o_101afc40_v63 *)eax;
    }
E_101b9110:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t77 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t78 = (uint32_t)(*out_edx);
    eax = t77;
    edx = t78;
E_101b9117:;
    if (eax == 0)
    {
    E_101b9135:;
        eax = 0u;
    }
    else
    {
    E_101b911e:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v694 *)eax);
        *out_edx = (uintptr_t)g_10662d9c;
        t79 = (uintptr_t)g_10662d9c;
        t80 = XiTextInputManager_ctor((struct o_101c6810_0 *)((struct o_101b8e70_v694 *)eax), g_10662d40, t79);
        t81 = (*out_edx);
        eax = t80;
        edx = t81;
    E_101b9133:;
    }
E_101b9137:;
    g_10662da0 = (struct o_101a5690_v1083 *)eax;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t82 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_101b9143:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t85 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x124u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t86 = (uint32_t)(*out_ecx);
    t87 = (uint32_t)(*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
E_101b914d:;
    if (eax == 0)
    {
    E_101b9169:;
        g_10662da4 = 0;
    }
    else
    {
    E_101b9154:;
        *out_eax = (uintptr_t)((struct o_101b8e70_v726 *)eax);
        *out_edx = g_10662d40;
        t88 = g_10662d40;
        {
            pnx_callee_eax = (*out_eax);
            t89 = (FsPreParser_ctor((uintptr_t)((struct o_101b8e70_v726 *)eax), t88, &pnx_callee_eax), pnx_callee_eax);
        }
        t90 = (*out_ecx);
        t91 = (*out_edx);
        eax = t89;
        ecx = t90;
        edx = t91;
    E_101b9162:;
        g_10662da4 = (struct o_101b92b0_v69 *)eax;
    }
E_101b916f:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t92 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x2104u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t93 = (uint32_t)(*out_edx);
    eax = t92;
    edx = t93;
E_101b9179:;
    if (eax == 0)
    {
        goto L_101b9194;
    }
E_101b9180:;
    *out_eax = (uintptr_t)((struct o_101b8e70_v747 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t94 = (FsShortcutManager_Constructor((struct o_101ae140_0 *)((struct o_101b8e70_v747 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    eax = t94;
E_101b9187:;
    g_10662da8 = (struct o_1010afc0_v24 *)eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 1u;
L_101b90c7:;
E_101b90c7:;
    g_106626a0 = 0;
    g_106626a4 = 0u;
L_101b90d3:;
E_101b90d3:;
    g_106626a8 = 0u;
    goto L_101b90d9;
L_101b9194:;
E_101b9194:;
    g_10662da8 = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) FsTextInputInit(((a0) == 0x101b8e7cu ? 1u : (a0) == 0x101b8e87u ? 2u : (a0) == 0x101b8e8fu ? 3u : (a0) == 0x101b8e9au ? 4u : (a0) == 0x101b8ea5u ? 5u : (a0) == 0x101b8ebdu ? 6u : (a0) == 0x101b8eccu ? 7u : (a0) == 0x101b8ed7u ? 8u : (a0) == 0x101b8ee1u ? 9u : (a0) == 0x101b8ee3u ? 10u : (a0) == 0x101b8eeeu ? 11u : (a0) == 0x101b8f05u ? 12u : (a0) == 0x101b8f0cu ? 13u : (a0) == 0x101b8f15u ? 14u : (a0) == 0x101b8f1du ? 15u : (a0) == 0x101b8f5au ? 16u : (a0) == 0x101b8f5cu ? 17u : (a0) == 0x101b8f74u ? 18u : (a0) == 0x101b8f7bu ? 19u : (a0) == 0x101b8f85u ? 20u : (a0) == 0x101b8f8au ? 21u : (a0) == 0x101b8f8cu ? 22u : (a0) == 0x101b8f9bu ? 23u : (a0) == 0x101b8fa2u ? 24u : (a0) == 0x101b8fa8u ? 25u : (a0) == 0x101b8fafu ? 26u : (a0) == 0x101b8fb6u ? 27u : (a0) == 0x101b8fbdu ? 28u : (a0) == 0x101b8fbfu ? 29u : (a0) == 0x101b8fc1u ? 30u : (a0) == 0x101b8fd4u ? 31u : (a0) == 0x101b8fddu ? 32u : (a0) == 0x101b8fe4u ? 33u : (a0) == 0x101b8febu ? 34u : (a0) == 0x101b8ff2u ? 35u : (a0) == 0x101b8ff4u ? 36u : (a0) == 0x101b8ff6u ? 37u : (a0) == 0x101b9009u ? 38u : (a0) == 0x101b9012u ? 39u : (a0) == 0x101b9021u ? 40u : (a0) == 0x101b9028u ? 41u : (a0) == 0x101b9031u ? 42u : (a0) == 0x101b9039u ? 43u : (a0) == 0x101b9050u ? 44u : (a0) == 0x101b9052u ? 45u : (a0) == 0x101b9063u ? 46u : (a0) == 0x101b9068u ? 47u : (a0) == 0x101b906fu ? 48u : (a0) == 0x101b9076u ? 49u : (a0) == 0x101b907du ? 50u : (a0) == 0x101b907fu ? 51u : (a0) == 0x101b9081u ? 52u : (a0) == 0x101b9094u ? 53u : (a0) == 0x101b9099u ? 54u : (a0) == 0x101b909eu ? 55u : (a0) == 0x101b90a4u ? 56u : (a0) == 0x101b90abu ? 57u : (a0) == 0x101b90b2u ? 58u : (a0) == 0x101b90c0u ? 59u : (a0) == 0x101b90c7u ? 60u : (a0) == 0x101b90d3u ? 61u : (a0) == 0x101b90d9u ? 62u : (a0) == 0x101b90e0u ? 63u : (a0) == 0x101b90e7u ? 64u : (a0) == 0x101b9103u ? 65u : (a0) == 0x101b910au ? 66u : (a0) == 0x101b9110u ? 67u : (a0) == 0x101b9117u ? 68u : (a0) == 0x101b911eu ? 69u : (a0) == 0x101b9133u ? 70u : (a0) == 0x101b9135u ? 71u : (a0) == 0x101b9137u ? 72u : (a0) == 0x101b9143u ? 73u : (a0) == 0x101b914du ? 74u : (a0) == 0x101b9154u ? 75u : (a0) == 0x101b9162u ? 76u : (a0) == 0x101b9169u ? 77u : (a0) == 0x101b916fu ? 78u : (a0) == 0x101b9179u ? 79u : (a0) == 0x101b9180u ? 80u : (a0) == 0x101b9187u ? 81u : (a0) == 0x101b9194u ? 82u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
