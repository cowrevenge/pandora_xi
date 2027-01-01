/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_Create_1022c3a0.h"
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KaComDataBuf_KaComDataBuf_set_enable_const_1021e820.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"

void KaMenuMagicSel_Create(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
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
    switch (pnx_entry)
    {
    case 0x1022c3c4u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c3c4;
    case 0x1022c403u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c403;
    case 0x1022c409u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c409;
    case 0x1022c410u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c410;
    case 0x1022c42fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c42f;
    case 0x1022c439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c439;
    case 0x1022c43du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c43d;
    case 0x1022c451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c451;
    case 0x1022c467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c467;
    case 0x1022c46fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c46f;
    case 0x1022c482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c482;
    case 0x1022c48eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c48e;
    case 0x1022c49bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c49b;
    case 0x1022c4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4b9;
    case 0x1022c4c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4c1;
    case 0x1022c4c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4c9;
    case 0x1022c4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4d2;
    case 0x1022c4dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4dc;
    case 0x1022c4e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4e5;
    case 0x1022c4edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4ed;
    case 0x1022c4f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c4f5;
    case 0x1022c511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c511;
    case 0x1022c517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c517;
    case 0x1022c51du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c51d;
    case 0x1022c525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c525;
    case 0x1022c52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c52a;
    case 0x1022c52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c52e;
    case 0x1022c534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c534;
    case 0x1022c538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c538;
    case 0x1022c53eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c53e;
    case 0x1022c542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c542;
    case 0x1022c54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c54b;
    case 0x1022c54fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c54f;
    case 0x1022c55bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c55b;
    case 0x1022c55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c55f;
    case 0x1022c564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c564;
    case 0x1022c56eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c56e;
    case 0x1022c579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c579;
    case 0x1022c5a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c5a1;
    case 0x1022c5a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c5a5;
    case 0x1022c5bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c5bc;
    case 0x1022c5c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1022c5c4;
    case 0x1022c5e5u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c5e5;
    case 0x1022c5f2u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c5f2;
    case 0x1022c60au: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c60a;
    case 0x1022c61fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c61f;
    case 0x1022c637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c637;
    case 0x1022c641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c641;
    case 0x1022c67au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); goto E_1022c67a;
    default: break;
    }

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10667a74u)) != 0u)
    {
        ebx = (XI_GLOBAL(uint32_t, 0x10667a74u));
        loc_c = (XI_GLOBAL(uint32_t, 0x10667a74u));
    E_1022c3c4: ;
        *out_edx = in_edx;
        KaMenuMagicSel_merge_spell_lists((XI_GLOBAL(uint32_t, 0x10667a7cu)), (*out_eax), (*out_ebp), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x3cu), out_ecx, out_edx, &pnx_callee_esi);
        t1 = (*out_edx);
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a7cu)) + 0x880u));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10667a7cu));
        t3 = (XI_GLOBAL(uint32_t, 0x10667a7cu));
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t4 = (KaMenuMagicSel_fn_10221900(0x1022ce60u, t2, 0u, 0xcu, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        if ((uint8_t)arg2 == 0u)
        {
            ebp = t2;
            loc_4 = t2;
    E_1022c409: ;
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x98u));
        }
        else
        {
            ebp = t2;
            loc_4 = t2;
    E_1022c403: ;
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x74u));
        }
    E_1022c410: ;
        if ((int32_t)ebp <= 0)
        {
            edx = 0u;
            esi = 0xffffffffu;
        }
        else
        {
            loc_24 = eax;
    E_1022c42f: ;
            edx = 0u;
            loc_28 = 0u;
            loc_10 = 0xffffffffu;
            loc_20 = 0u;
            loc_1c = 0x80u;
L_1022c43d: ;
    E_1022c43d: ;
            if (arg3 == 0u)
            {
                eax = loc_1c;
                esi = xi_ld16(XI_PTR(unsigned char *, loc_1c + (XI_GLOBAL(uint32_t, 0x10667a7cu))));
                goto L_1022c467;
            }
            esi = xi_ld16(XI_PTR(unsigned char *, loc_1c + (XI_GLOBAL(uint32_t, 0x10667a7cu))));
    E_1022c451: ;
            if (arg3 >> (xi_ld8(XI_PTR(unsigned char *, ebx + esi * 0x64u + 2u)) & 0x1fu) & 1u) goto L_1022c579;
            eax = arg3 >> (xi_ld8(XI_PTR(unsigned char *, ebx + esi * 0x64u + 2u)) & 0x1fu);
L_1022c467: ;
    E_1022c467: ;
            if (arg1 == 0u) goto L_1022c482;
    E_1022c46f: ;
            if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + esi * 0x64u + 2u)) != arg1) goto L_1022c579;
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + esi * 0x64u + 2u));
L_1022c482: ;
    E_1022c482: ;
            if ((uint8_t)arg2 != 0u) goto L_1022c542;
    E_1022c48e: ;
            if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)) goto L_1022c579;
    E_1022c49b: ;
            t5 = ebx + esi * 0x64u;
            *out_eax = esi * 5u;
            *out_ecx = esi * 0x19u;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx)); t6 = MenuPanels_IsEntryAvailable(t5, (pnx_sp0_src - 0x40u), out_ecx, out_edx); }
            t7 = (*out_ecx);
            if ((uint8_t)t6 == 0u) goto L_1022c579;
            eax = t6;
            ecx = t7;
            ebp = t5;
            loc_8 = t5;
    E_1022c4b9: ;
            if ((int32_t)esi < 512) goto L_1022c525;
    E_1022c4c1: ;
            if ((int32_t)esi >= 736) goto L_1022c525;
    E_1022c4c9: ;
            if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x10u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
                goto L_1022c4dc;
            }
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    E_1022c4d2: ;
            loc_18 = 0u;
L_1022c4ed: ;
    E_1022c4ed: ;
            ebp = esi - 0x200u;
            edi = 0u;
L_1022c4f5: ;
    E_1022c4f5: ;
            *out_edi = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            t8 = CheckUse_i_shared_step_a(loc_18, 0x1000u, edi, (*out_eax));
            t9 = (*out_ecx);
            if (ebp == (uint8_t)t8)
            {
                eax = (uint8_t)t8;
                goto L_1022c51d;
            }
            eax = (uint8_t)t8;
            ecx = t9;
    E_1022c511: ;
            if ((int32_t)(edi + 1u) < 20)
            {
                edi = edi + 1u;
                goto L_1022c4f5;
            }
    E_1022c517: ;
L_1022c579: ;
    E_1022c579: ;
            if ((int32_t)(loc_20 + 1u) < (int32_t)loc_4)
            {
                edx = loc_28;
                loc_20 = loc_20 + 1u;
                loc_1c = loc_1c + 2u;
                goto L_1022c439;
            }
            eax = loc_20 + 1u;
            edx = loc_28;
    E_1022c5a1: ;
            esi = loc_10;
        }
    E_1022c5a5: ;
        *out_eax = eax;
        t10 = KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(1u));
        if (esi == 0xffffffffu)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
    E_1022c5bc: ;
            *out_eax = eax;
            *out_edx = edx;
            t12 = KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, (*out_eax), (*out_edx), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    E_1022c5c4: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(arg1));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbdu), (uint8_t)((uint8_t)arg2));
        if ((uint8_t)arg2 != 1u)
        {
    E_1022c637: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(0u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_1022c5e5: ;
            if (arg1 != 6u)
            {
    E_1022c60a: ;
                *out_ebx = 1u;
                { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0x10386948u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t15 = (XI_GLOBAL(uint32_t, 0x10667a6cu));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(t15));
                eax = t15;
            }
            else
            {
    E_1022c5f2: ;
                *out_ebx = 1u;
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0x1038695cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10667a68u))));
                eax = t14;
            }
    E_1022c61f: ;
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u)) + 8u));
            CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t16, 0u, t16, out_edx);
            t17 = (*out_edx);
            edx = t17;
        }
    E_1022c641: ;
        t18 = (XI_GLOBAL(uint32_t, 0x10578474u));
        xi_st32(XI_PTR(unsigned char *, t18 + 0x20u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t18 + 0x24u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, t18 + 0x30u), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t18 + 0x34u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t18 + 0x28u), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, t18 + 0x2cu), (uint32_t)(0x3e8u));
        *out_ebx = 1u;
        *out_eax = t18;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t19 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0x1036f630u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t20 = (*out_edx);
        KaComDataBuf_KaComDataBuf_set_enable_const(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667a80u))), (*out_eax));
    }
    E_1022c67a: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1022c439: ;
    E_1022c439: ;
    ebx = loc_c;
    goto L_1022c43d;
L_1022c4dc: ;
    E_1022c4dc: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x10u) goto L_1022c52a;
    E_1022c4e5: ;
    loc_18 = 1u;
    goto L_1022c4ed;
L_1022c51d: ;
    E_1022c51d: ;
    ebp = loc_8;
L_1022c525: ;
    E_1022c525: ;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
L_1022c52a: ;
    E_1022c52a: ;
    if ((uint8_t)eax == 0x14u) goto L_1022c534;
    E_1022c52e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ebp + 0x44u)) & 8u) != 0u) goto L_1022c579;
L_1022c534: ;
    E_1022c534: ;
    if ((uint8_t)eax == 0x15u) goto L_1022c53e;
    E_1022c538: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ebp + 0x44u)) & 0x20u) != 0u) goto L_1022c579;
L_1022c53e: ;
    E_1022c53e: ;
    edx = loc_28;
L_1022c542: ;
    E_1022c542: ;
    if (loc_24 != 0xffffffffu)
    {
        eax = loc_24;
    E_1022c54b: ;
        if (eax == esi)
        {
    E_1022c54f: ;
            loc_24 = 0xffffffffu;
            loc_10 = edx;
        }
    }
    E_1022c55b: ;
    if ((int32_t)edx >= 0)
    {
    E_1022c55f: ;
        if ((int32_t)edx < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
        {
    E_1022c564: ;
            if (edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
            {
                eax = edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_1022c56e: ;
                xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(loc_20));
                loc_28 = edx + 1u;
            }
        }
    }
    goto L_1022c579;
    return;
}
