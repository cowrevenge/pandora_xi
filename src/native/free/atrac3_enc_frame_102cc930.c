/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cc930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_frame_102cc930.h"
#include "atrac3_enc_gain_control_102ccbe0.h"
#include "atrac3_enc_joint_stereo_decide_102d2440.h"
#include "atrac3_enc_transient_detect_102d1d30.h"
#include "atrac3_enc_write_sound_unit_102ccf20.h"

uint32_t atrac3_enc_frame(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t arg_0x0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x28, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uint32_t arg_0x38, uint32_t arg_0x3c, uint32_t arg_0x40, uint32_t arg_0x44, uint32_t arg_0x48, uint32_t arg_0x4c, uint32_t arg_0x50, uint32_t arg_0x54, uint32_t arg_0x58, uint32_t arg_0x5c, uint32_t arg_0x60, uint32_t arg_0x64, uint32_t arg_0x68, uint32_t arg_0x6c, uint32_t arg_0x70, uint32_t arg_0x74, uint32_t arg_0x78, uint32_t arg_0x7c, uint32_t arg_0x80, uint32_t arg_0x84, uint32_t arg_0x88, uint32_t arg_0x8c, uint32_t arg_0x90, uint32_t arg_0x94, uint32_t arg_0x98, uint32_t arg_0x9c, uint32_t arg_0xa0, uint32_t arg_0xa4, uint32_t arg_0xa8, uint32_t arg_0xac, uint32_t arg_0xb0, uint32_t arg_0xb4, uint32_t arg_0xb8, uint32_t arg_0xbc, uint32_t arg_0xc0, uint32_t arg_0xc4, uint32_t arg_0xc8, uint32_t arg_0xcc, uint32_t arg_0xd0, uint32_t arg_0xd4, uint32_t arg_0xd8, uint32_t arg_0xdc, uint32_t arg_0xe0, uint32_t arg_0xe4, uint32_t arg_0xe8, uint32_t arg_0xec, uint32_t arg_0xf0, uint32_t arg_0xf4, uint32_t arg_0xf8, uint32_t arg_0xfc, uint32_t arg_0x100, uint32_t arg_0x104, uint32_t arg_0x108, uint32_t arg_0x10c, uint32_t arg_0x110, uint32_t arg_0x114, uint32_t arg_0x118, uint32_t arg_0x11c, uint32_t arg_0x120, uint32_t arg_0x124, uint32_t arg_0x128, uint32_t arg_0x12c, uint32_t arg_0x130, uint32_t arg_0x134, uint32_t arg_0x138, uint32_t arg_0x13c, uint32_t arg_0x140, uint32_t arg_0x144, uint32_t arg_0x148, uint32_t arg_0x14c, uint32_t arg_0x150, uint32_t arg_0x154, uint32_t arg_0x158, uint32_t arg_0x15c, uint32_t arg_0x160, uint32_t arg_0x164, uint32_t arg_0x168, uint32_t arg_0x16c, uint32_t arg_0x170, uint32_t arg_0x174, uint32_t arg_0x178, uint32_t arg_0x17c, uint32_t arg_0x180, uint32_t arg_0x184, uint32_t arg_0x188, uint32_t arg_0x18c, uint32_t arg_0x190, uint32_t arg_0x194, uint32_t arg_0x198, uint32_t arg_0x19c, uint32_t arg_0x1a0, uint32_t arg_0x1a4, uint32_t arg_0x1a8, uint32_t arg_0x1ac, uint32_t arg_0x1b0, uint32_t arg_0x1b4, uint32_t arg_0x1b8, uint32_t arg_0x1bc, uint32_t arg_0x1c0, uint32_t arg_0x1c4, uint32_t arg_0x1c8, uint32_t arg_0x1cc, uint32_t arg_0x1d0, uint32_t arg_0x1d4, uint32_t arg_0x1d8, uint32_t arg_0x1dc, uint32_t arg_0x1e0, uint32_t arg_0x1e4, uint32_t arg_0x1e8, uint32_t arg_0x1ec, uint32_t arg_0x1f0, uint32_t arg_0x1f4, uint32_t arg_0x1f8, uint32_t arg_0x1fc, uint32_t arg_0x200, uint32_t arg_0x204, uint32_t arg_0x208, uint32_t arg_0x20c, uint32_t arg_0x210, uint32_t arg_0x214, uint32_t arg_0x218, uint32_t arg_0x21c, uint32_t arg_0x220, uint32_t arg_0x224, uint32_t arg_0x228, uint32_t arg_0x22c, uint32_t arg_0x230, uint32_t arg_0x234, uint32_t arg_0x238, uint32_t arg_0x23c, uint32_t arg_0x240, uint32_t arg_0x244, uint32_t arg_0x248, uint32_t arg_0x24c, uint32_t arg_0x250, uint32_t arg_0x254, uint32_t arg_0x258, uint32_t arg_0x25c, uint32_t arg_0x260, uint32_t arg_0x264, uint32_t arg_0x268, uint32_t arg_0x26c, uint32_t arg_0x270, uint32_t arg_0x274, uint32_t arg_0x278, uint32_t arg_0x27c, uint32_t arg_0x280, uint32_t arg_0x284, uint32_t arg_0x288, uint32_t arg_0x28c, uint32_t arg_0x290, uint32_t arg_0x294, uint32_t arg_0x298, uint32_t arg_0x29c, uint32_t arg_0x2a0, uint32_t arg_0x2a4, uint32_t arg_0x2a8, uint32_t arg_0x2ac, uint32_t arg_0x2b0, uint32_t arg_0x2b4, uint32_t arg_0x2b8, uint32_t arg_0x2bc, uint32_t arg_0x2c0, uint32_t arg_0x2c4, uint32_t arg_0x2c8, uint32_t arg_0x2cc, uint32_t arg_0x2d0, uint32_t arg_0x2d4, uint32_t arg_0x2d8, uint32_t arg_0x2dc, uint32_t arg_0x2e0, uint32_t arg_0x2e4, uint32_t arg_0x2e8, uint32_t arg_0x2ec, uint32_t arg_0x2f0, uint32_t arg_0x2f4, uint32_t arg_0x2f8, uint32_t arg_0x2fc, uint32_t arg_0x300, uint32_t arg_0x304, uint32_t arg_0x308, uint32_t arg_0x30c, uint32_t arg_0x310, uint32_t arg_0x314, uint32_t arg_0x318, uint32_t arg_0x31c, uint32_t arg_0x320, uint32_t arg_0x324, uint32_t arg_0x328, uint32_t arg_0x32c, uint32_t arg_0x330, uint32_t arg_0x334, uint32_t arg_0x338, uint32_t arg_0x33c, uint32_t arg_0x340, uint32_t arg_0x344, uint32_t arg_0x348, uint32_t arg_0x34c, uint32_t arg_0x350, uint32_t arg_0x354, uint32_t arg_0x358, uint32_t arg_0x35c, uint32_t arg_0x360, uint32_t arg_0x364, uint32_t arg_0x368, uint32_t arg_0x36c, uint32_t arg_0x370, uint32_t arg_0x374, uint32_t arg_0x378, uint32_t arg_0x37c, uint32_t arg_0x380, uint32_t arg_0x384, uint32_t arg_0x388, uint32_t arg_0x38c, uint32_t arg_0x390, uint32_t arg_0x394, uint32_t arg_0x398, uint32_t arg_0x39c, uint32_t arg_0x3a0, uint32_t arg_0x3a4, uint32_t arg_0x3a8, uint32_t arg_0x3ac, uint32_t arg_0x3b0, uint32_t arg_0x3b4, uint32_t arg_0x3b8, uint32_t arg_0x3bc, uint32_t arg_0x3c0, uint32_t arg_0x3c4, uint32_t arg_0x3c8, uint32_t arg_0x3cc, uint32_t arg_0x3d0, uint32_t arg_0x3d4, uint32_t arg_0x3d8, uint32_t arg_0x3dc, uint32_t arg_0x3e0, uint32_t arg_0x3e4, uint32_t arg_0x3e8, uint32_t arg_0x3ec, uint32_t arg_0x3f0, uint32_t arg_0x3f4, uint32_t arg_0x3f8, uint32_t arg_0x3fc, uint32_t arg_0x400, uint32_t arg_0x404, uint32_t arg_0x408, uint32_t arg_0x40c, uint32_t arg_0x410, uint32_t arg_0x414, uint32_t arg_0x418, uint32_t arg_0x41c, uint32_t arg_0x420, uint32_t arg_0x424, uint32_t arg_0x428, uint32_t arg_0x42c, uint32_t arg_0x430, uint32_t arg_0x434, uint32_t arg_0x438, uint32_t arg_0x43c, uint32_t arg_0x440, uint32_t arg_0x444, uint32_t arg_0x448, uint32_t arg_0x44c, uint32_t arg_0x450, uint32_t arg_0x454, uint32_t arg_0x458, uint32_t arg_0x45c, uint32_t arg_0x460, uint32_t arg_0x464, uint32_t arg_0x468, uint32_t arg_0x46c, uint32_t arg_0x470, uint32_t arg_0x474, uint32_t arg_0x478, uint32_t arg_0x47c, uint32_t arg_0x480, uint32_t arg_0x484, uint32_t arg_0x488, uint32_t arg_0x48c, uint32_t arg_0x490, uint32_t arg_0x494, uint32_t arg_0x498, uint32_t arg_0x49c, uint32_t arg_0x4a0, uint32_t arg_0x4a4, uint32_t arg_0x4a8, uint32_t arg_0x4ac, uint32_t arg_0x4b0, uint32_t arg_0x4b4, uint32_t arg_0x4b8, uint32_t arg_0x4bc, uint32_t arg_0x4c0, uint32_t arg_0x4c4, uint32_t arg_0x4c8, uint32_t arg_0x4cc, uint32_t arg_0x4d0, uint32_t arg_0x4d4, uint32_t arg_0x4d8, uint32_t arg_0x4dc, uint32_t arg_0x4e0, uint32_t arg_0x4e4, uint32_t arg_0x4e8, uint32_t arg_0x4ec, uint32_t arg_0x4f0, uint32_t arg_0x4f4, uint32_t arg_0x4f8, uint32_t arg_0x4fc, uint32_t arg_0x500, uint32_t arg_0x504, uint32_t arg_0x508, uint32_t arg_0x50c, uint32_t arg_0x510, uint32_t arg_0x514, uint32_t arg_0x518, uint32_t arg_0x51c, uint32_t arg_0x520, uint32_t arg_0x524, uint32_t arg_0x528, uint32_t arg_0x52c, uint32_t arg_0x530, uint32_t arg_0x534, uint32_t arg_0x538, uint32_t arg_0x53c, uint32_t arg_0x540, uint32_t arg_0x544, uint32_t arg_0x548, uint32_t arg_0x54c, uint32_t arg_0x550, uint32_t arg_0x554, uint32_t arg_0x558, uint32_t arg_0x55c, uint32_t arg_0x560, uint32_t arg_0x564, uint32_t arg_0x568, uint32_t arg_0x56c, uint32_t arg_0x570, uint32_t arg_0x574, uint32_t arg_0x578, uint32_t arg_0x57c, uint32_t arg_0x580, uint32_t arg_0x584, uint32_t arg_0x588, uint32_t arg_0x58c, uint32_t arg_0x590, uint32_t arg_0x594, uint32_t arg_0x598, uint32_t arg_0x59c, uint32_t arg_0x5a0, uint32_t arg_0x5a4, uint32_t arg_0x5a8, uint32_t arg_0x5ac, uint32_t arg_0x5b0, uint32_t arg_0x5b4, uint32_t arg_0x5b8, uint32_t arg_0x5bc, uint32_t arg_0x5c0, uint32_t arg_0x5c4, uint32_t arg_0x5c8, uint32_t arg_0x5cc, uint32_t arg_0x5d0, uint32_t arg_0x5d4, uint32_t arg_0x5d8, uint32_t arg_0x5dc, uint32_t arg_0x5e0, uint32_t arg_0x5e4, uint32_t arg_0x5e8, uint32_t arg_0x5ec, uint32_t arg_0x5f0, uint32_t arg_0x5f4, uint32_t arg_0x5f8, uint32_t arg_0x5fc, uint32_t arg_0x600, uint32_t arg_0x604, uint32_t arg_0x608, uint32_t arg_0x60c, uint32_t arg_0x610, uint32_t arg_0x614, uint32_t arg_0x618, uint32_t arg_0x61c, uint32_t arg_0x620, uint32_t arg_0x624, uint32_t arg_0x628, uint32_t arg_0x62c, uint32_t arg_0x630, uint32_t arg_0x634, uint32_t arg_0x638, uint32_t arg_0x63c, uint32_t arg_0x640, uint32_t arg_0x644, uint32_t arg_0x648, uint32_t arg_0x64c, uint32_t arg_0x650, uint32_t arg_0x654, uint32_t arg_0x658, uint32_t arg_0x65c, uint32_t arg_0x660, uint32_t arg_0x664, uint32_t arg_0x668, uint32_t arg_0x66c, uint32_t arg_0x670, uint32_t arg_0x674, uint32_t arg_0x678, uint32_t arg_0x67c, uint32_t arg_0x680, uint32_t arg_0x684, uint32_t arg_0x688, uint32_t arg_0x68c, uint32_t arg_0x690, uint32_t arg_0x694, uint32_t arg_0x698, uint32_t arg_0x69c, uint32_t arg_0x6a0, uint32_t arg_0x6a4, uint32_t arg_0x6a8, uint32_t arg_0x6ac, uint32_t arg_0x6b0, uint32_t arg_0x6b4, uint32_t arg_0x6b8, uint32_t arg_0x6bc, uint32_t arg_0x6c0, uint32_t arg_0x6c4, uint32_t arg_0x6c8, uint32_t arg_0x6cc, uint32_t arg_0x6d0, uint32_t arg_0x6d4, uint32_t arg_0x6d8, uint32_t arg_0x6dc, uint32_t arg_0x6e0, uint32_t arg_0x6e4, uint32_t arg_0x6e8, uint32_t arg_0x6ec, uint32_t arg_0x6f0, uint32_t arg_0x6f4, uint32_t arg_0x6f8, uint32_t arg_0x6fc, uint32_t arg_0x700, uint32_t arg_0x704, uint32_t arg_0x708, uint32_t arg_0x70c, uint32_t arg_0x710, uint32_t arg_0x714, uint32_t arg_0x718, uint32_t arg_0x71c, uint32_t arg_0x720, uint32_t arg_0x724, uint32_t arg_0x728, uint32_t arg_0x72c, uint32_t arg_0x730, uint32_t arg_0x734, uint32_t arg_0x738, uint32_t arg_0x73c, uint32_t arg_0x740, uint32_t arg_0x744, uint32_t arg_0x748, uint32_t arg_0x74c, uint32_t arg_0x750, uint32_t arg_0x754, uint32_t arg_0x758, uint32_t arg_0x75c, uint32_t arg_0x760, uint32_t arg_0x764, uint32_t arg_0x768, uint32_t arg_0x76c, uint32_t arg_0x770, uint32_t arg_0x774, uint32_t arg_0x778, uint32_t arg_0x77c, uint32_t arg_0x780, uint32_t arg_0x784, uint32_t arg_0x788, uint32_t arg_0x78c, uint32_t arg_0x790, uint32_t arg_0x794, uint32_t arg_0x798, uint32_t arg_0x79c, uint32_t arg_0x7a0, uint32_t arg_0x7a4, uint32_t arg_0x7a8, uint32_t arg_0x7ac, uint32_t arg_0x7b0, uint32_t arg_0x7b4, uint32_t arg_0x7b8, uint32_t arg_0x7bc, uint32_t arg_0x7c0, uint32_t arg_0x7c4, uint32_t arg_0x7c8, uint32_t arg_0x7cc, uint32_t arg_0x7d0, uint32_t arg_0x7d4, uint32_t arg_0x7d8, uint32_t arg_0x7dc, uint32_t arg_0x7e0, uint32_t arg_0x7e4, uint32_t arg_0x7e8, uint32_t arg_0x7ec, uint32_t arg_0x7f0, uint32_t arg_0x7f4, uint32_t arg_0x7f8, uint32_t arg_0x7fc, uint32_t arg_0x800, uint32_t arg_0x804, uint32_t arg_0x808, uint32_t arg_0x80c, uint32_t arg_0x810, uint32_t arg_0x814, uint32_t arg_0x818, uint32_t arg_0x81c, uint32_t arg_0x820, uint32_t arg_0x824, uint32_t arg_0x828, uint32_t arg_0x82c, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[648];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 608;
uint32_t al_m204;
    uint32_t al_m208;
    uint32_t al_m20c;
    uint32_t al_m210;
    uint32_t al_m214;
    uint32_t al_m218;
    uint32_t al_m21c;
    uint32_t al_m220;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102cc95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-560)); in_esi = xi_ld32(pnx_sp0 + (-556)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-560)); *out_esi = xi_ld32(pnx_sp0 + (-556)); goto E_102cc95a;
    case 0x102cc96bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cc96b;
    case 0x102cc97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cc97b;
    case 0x102cc9a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cc9a5;
    case 0x102cc9afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cc9af;
    case 0x102cc9b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cc9b5;
    case 0x102cc9bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cc9ba;
    case 0x102cc9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cc9c1;
    case 0x102cc9cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cc9ca;
    case 0x102cca03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cca03;
    case 0x102cca09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cca09;
    case 0x102cca15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cca15;
    case 0x102cca3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m20c = xi_ld32(pnx_sp0 + (-540)); al_m208 = xi_ld32(pnx_sp0 + (-536)); al_m204 = xi_ld32(pnx_sp0 + (-532)); goto E_102cca3d;
    case 0x102cca4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cca4e;
    case 0x102cca91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m20c = xi_ld32(pnx_sp0 + (-540)); al_m208 = xi_ld32(pnx_sp0 + (-536)); al_m204 = xi_ld32(pnx_sp0 + (-532)); goto E_102cca91;
    case 0x102cca98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102cca98;
    case 0x102ccab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccab8;
    case 0x102ccac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccac2;
    case 0x102ccac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccac7;
    case 0x102ccacdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102ccacd;
    case 0x102ccad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccad0;
    case 0x102ccae4u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccae4;
    case 0x102ccae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccae6;
    case 0x102ccaeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccaea;
    case 0x102ccb10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); al_m20c = xi_ld32(pnx_sp0 + (-540)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccb10;
    case 0x102ccb17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102ccb17;
    case 0x102ccb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); al_m20c = xi_ld32(pnx_sp0 + (-540)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccb1c;
    case 0x102ccb3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); al_m20c = xi_ld32(pnx_sp0 + (-540)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccb3d;
    case 0x102ccb49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102ccb49;
    case 0x102ccb66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccb66;
    case 0x102ccb6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccb6e;
    case 0x102ccb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccb96;
    case 0x102ccbadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccbad;
    case 0x102ccbbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m210 = xi_ld32(pnx_sp0 + (-544)); goto E_102ccbbc;
    case 0x102ccbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m220 = xi_ld32(pnx_sp0 + (-560)); al_m21c = xi_ld32(pnx_sp0 + (-556)); al_m218 = xi_ld32(pnx_sp0 + (-552)); al_m214 = xi_ld32(pnx_sp0 + (-548)); al_m210 = xi_ld32(pnx_sp0 + (-544)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ccbd3;
    default: break;
    }
E_102cc930:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg3) + (2904), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        al_m21c = in_esi;
        al_m220 = in_edi;
        al_m210 = 0u;
        al_m218 = xi_ld32(pnx_sp0 + (-552));
        al_m214 = xi_ld32(pnx_sp0 + (-548));
    }
    else
    {
E_102cc95a:
        xi_st32(pnx_sp0 + (-548), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(arg3 + 0xc80u));
        edx = arg3 + 0xc80u;
        edi = 0u;
        loc_4 = in_ebp;
        al_m21c = in_esi;
        al_m220 = in_edi;
        al_m210 = 0u;
        al_m214 = arg1;
        al_m218 = arg3 + 0xc80u;
L_102cc96b: ;
E_102cc96b:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(al_m218));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(al_m214));
        xi_st32(pnx_sp0 + (-584), xi_ld32(pnx_sp0 + (-568)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (26476))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(al_m214));
E_102cc97b:
        t1 = xi_ld32(pnx_sp0 + (-552)) + 0x2d70u;
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t1));
        t2 = xi_ld32(pnx_sp0 + (-548)) + 0x1000u;
        xi_st32(pnx_sp0 + (-548), (uint32_t)(t2));
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)))
        {
            edx = t1;
            edi = edi + 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_m21c = xi_ld32(pnx_sp0 + (-556));
            al_m220 = xi_ld32(pnx_sp0 + (-560));
            al_m210 = xi_ld32(pnx_sp0 + (-544));
            al_m214 = t2;
            al_m218 = t1;
            goto L_102cc96b;
        }
        ecx = t2;
        edx = t1;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m21c = xi_ld32(pnx_sp0 + (-556));
        al_m220 = xi_ld32(pnx_sp0 + (-560));
        al_m210 = xi_ld32(pnx_sp0 + (-544));
        al_m218 = t1;
        al_m214 = t2;
    }
E_102cc9a5:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2916)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (2916));
E_102cc9af:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(arg3));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-496)));
        t3 = (atrac3_enc_joint_stereo_decide(0u, arg3, al_m220, in_ebx, (*out_ecx), edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
E_102cc9b5:
        edi = 0u;
L_102cc9ba: ;
E_102cc9ba:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(arg3));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (496), xi_ld32(pnx_sp0 + (-560)));
        t6 = (atrac3_enc_gain_control(0u, arg3, edi, ecx, edi, edx, in_esi, in_fswx, arg3, edi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
E_102cc9c1:
        if ((int32_t)(edi + 1u) < 4)
        {
            edi = edi + 1u;
            goto L_102cc9ba;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m21c = xi_ld32(pnx_sp0 + (-556));
        al_m220 = xi_ld32(pnx_sp0 + (-560));
        al_m210 = xi_ld32(pnx_sp0 + (-544));
        al_m214 = xi_ld32(pnx_sp0 + (-548));
    }
E_102cc9ca:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (2912)) * xi_ld32(XI_PTR(unsigned char *, arg3) + (2908));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (2904));
    edi = t10;
    eax = 0u;
    ecx = t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    ecx = t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)) <= 0)
    {
        edx = t9;
        al_m218 = 0u;
    }
    else
    {
        edx = t9;
E_102cca03:
        edi = arg3 + 0xc80u;
        al_m218 = 0u;
L_102cca09: ;
E_102cca09:
        xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-568)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (26468))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
E_102cca15:
        xi_st32(pnx_sp0 + (-548), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(0x99u));
        xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(edi + 0x2d54u));
        edx = edi + 0x2d54u;
        al_m214 = 3u;
        al_m20c = 0x99u;
        al_m208 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
        al_m204 = edi + 0x2d54u;
L_102cca3d: ;
E_102cca3d:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(al_m208));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-572), (uint32_t)(al_m214));
        xi_st32(pnx_sp0 + (-576), (uint32_t)(edi));
        *out_eax = al_m208;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-560)));
        t11 = atrac3_enc_transient_detect(0u, edi, al_m214, arg3, al_m208, in_ebp, in_ebx, edi, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t11;
E_102cca4e:
        t12 = xi_ld32(pnx_sp0 + (-532));
        t13 = xi_ld32(pnx_sp0 + (-540));
        xi_st32(XI_PTR(unsigned char *, t12) + (0), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + edi + t13 * 4u + 0x2a48u), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t12 - 0xccu));
        t14 = xi_ld32(pnx_sp0 + (-548)) - 1u;
        xi_st32(pnx_sp0 + (-548), (uint32_t)(t14));
        t15 = xi_ld32(pnx_sp0 + (-536)) - 0x80u;
        xi_st32(pnx_sp0 + (-536), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(t13 - 0x33u));
        if ((int32_t)(t13 - 0x33u) >= 0)
        {
            edx = t13 - 0x33u;
            al_m214 = t14;
            al_m20c = t13 - 0x33u;
            al_m208 = t15;
            al_m204 = t12 - 0xccu;
            goto L_102cca3d;
        }
        eax = t15;
        ecx = t12 - 0xccu;
        edx = t13 - 0x33u;
        al_m204 = t12 - 0xccu;
        al_m214 = t14;
        al_m208 = t15;
        al_m20c = t13 - 0x33u;
E_102cca91:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(edi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-564)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (26464))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t16 = (*out_edx);
        edx = t16;
E_102cca98:
        t17 = xi_ld32(pnx_sp0 + (-552)) + 1u;
        t18 = xi_ld32(pnx_sp0 + (-552));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t17));
        if ((int32_t)(t18 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (2908));
            edi = edi + 0x2d70u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_m21c = xi_ld32(pnx_sp0 + (-556));
            al_m220 = xi_ld32(pnx_sp0 + (-560));
            al_m210 = xi_ld32(pnx_sp0 + (-544));
            al_m218 = t17;
            goto L_102cca09;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (2908));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m21c = xi_ld32(pnx_sp0 + (-556));
        al_m220 = xi_ld32(pnx_sp0 + (-560));
        al_m210 = xi_ld32(pnx_sp0 + (-544));
        al_m218 = t17;
        al_m214 = xi_ld32(pnx_sp0 + (-548));
    }
E_102ccab8:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2916)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (2916));
E_102ccac2:
        if (eax == 1u)
        {
E_102ccac7:
            xi_st32(pnx_sp0 + (-564), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-536)));
            pnx_gcall(0x102cffd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(al_m220), (uint32_t)(uintptr_t)(al_m21c), (uint32_t)(uintptr_t)(al_m218), (uint32_t)(uintptr_t)(al_m214), (uint32_t)(uintptr_t)(al_m210), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-540))));
E_102ccacd:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_m21c = xi_ld32(pnx_sp0 + (-556));
            al_m220 = xi_ld32(pnx_sp0 + (-560));
            al_m210 = xi_ld32(pnx_sp0 + (-544));
            al_m214 = xi_ld32(pnx_sp0 + (-548));
        }
    }
E_102ccad0:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)) > 0)
    {
E_102ccae4:
        eax = 0u;
        al_m218 = 0u;
L_102ccaea: ;
E_102ccaea:
        t19 = arg3 + eax * 0x2d70u + 0xc80u;
        xi_st32(pnx_sp0 + (-540), (uint32_t)(t19));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t19) + (11616)) < 40)
        {
            edx = eax * 0x16bu;
            edi = t19;
            al_m20c = t19;
E_102ccb1c:
            xi_st32(XI_PTR(unsigned char *, arg3) + (260), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, arg3) + (256), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, arg3) + (268), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edi) + (10992), (uint32_t)(0u));
            eax = 0u;
        }
        else
        {
            ecx = eax * 0x79u;
            edx = eax * 0x16bu;
            eax = eax * 0x2d70u;
            edi = t19;
            al_m20c = t19;
E_102ccb10:
            xi_st32(pnx_sp0 + (-564), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-568), (uint32_t)(edi));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (2096)));
            t20 = pnx_gcall(0x102d0250u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 666u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(al_m220), (uint32_t)(uintptr_t)(al_m21c), (uint32_t)(uintptr_t)(al_m218), (uint32_t)(uintptr_t)(al_m214), (uint32_t)(uintptr_t)(al_m210), (uint32_t)(uintptr_t)(al_m20c), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-532))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-524))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-508))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-504))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-500))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-496))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-472))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-468))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-464))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-460))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-456))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-452))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-448))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-444))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-440))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-436))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-432))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-428))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-424))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-420))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-416))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-412))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-408))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-396))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-392))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-388))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-384))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(arg_0x0), (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(arg_0xc), (uint32_t)(uintptr_t)(arg_0x10), (uint32_t)(uintptr_t)(arg_0x14), (uint32_t)(uintptr_t)(arg_0x18), (uint32_t)(uintptr_t)(arg_0x1c), (uint32_t)(uintptr_t)(arg_0x20), (uint32_t)(uintptr_t)(arg_0x24), (uint32_t)(uintptr_t)(arg_0x28), (uint32_t)(uintptr_t)(arg_0x2c), (uint32_t)(uintptr_t)(arg_0x30), (uint32_t)(uintptr_t)(arg_0x34), (uint32_t)(uintptr_t)(arg_0x38), (uint32_t)(uintptr_t)(arg_0x3c), (uint32_t)(uintptr_t)(arg_0x40), (uint32_t)(uintptr_t)(arg_0x44), (uint32_t)(uintptr_t)(arg_0x48), (uint32_t)(uintptr_t)(arg_0x4c), (uint32_t)(uintptr_t)(arg_0x50), (uint32_t)(uintptr_t)(arg_0x54), (uint32_t)(uintptr_t)(arg_0x58), (uint32_t)(uintptr_t)(arg_0x5c), (uint32_t)(uintptr_t)(arg_0x60), (uint32_t)(uintptr_t)(arg_0x64), (uint32_t)(uintptr_t)(arg_0x68), (uint32_t)(uintptr_t)(arg_0x6c), (uint32_t)(uintptr_t)(arg_0x70), (uint32_t)(uintptr_t)(arg_0x74), (uint32_t)(uintptr_t)(arg_0x78), (uint32_t)(uintptr_t)(arg_0x7c), (uint32_t)(uintptr_t)(arg_0x80), (uint32_t)(uintptr_t)(arg_0x84), (uint32_t)(uintptr_t)(arg_0x88), (uint32_t)(uintptr_t)(arg_0x8c), (uint32_t)(uintptr_t)(arg_0x90), (uint32_t)(uintptr_t)(arg_0x94), (uint32_t)(uintptr_t)(arg_0x98), (uint32_t)(uintptr_t)(arg_0x9c), (uint32_t)(uintptr_t)(arg_0xa0), (uint32_t)(uintptr_t)(arg_0xa4), (uint32_t)(uintptr_t)(arg_0xa8), (uint32_t)(uintptr_t)(arg_0xac), (uint32_t)(uintptr_t)(arg_0xb0), (uint32_t)(uintptr_t)(arg_0xb4), (uint32_t)(uintptr_t)(arg_0xb8), (uint32_t)(uintptr_t)(arg_0xbc), (uint32_t)(uintptr_t)(arg_0xc0), (uint32_t)(uintptr_t)(arg_0xc4), (uint32_t)(uintptr_t)(arg_0xc8), (uint32_t)(uintptr_t)(arg_0xcc), (uint32_t)(uintptr_t)(arg_0xd0), (uint32_t)(uintptr_t)(arg_0xd4), (uint32_t)(uintptr_t)(arg_0xd8), (uint32_t)(uintptr_t)(arg_0xdc), (uint32_t)(uintptr_t)(arg_0xe0), (uint32_t)(uintptr_t)(arg_0xe4), (uint32_t)(uintptr_t)(arg_0xe8), (uint32_t)(uintptr_t)(arg_0xec), (uint32_t)(uintptr_t)(arg_0xf0), (uint32_t)(uintptr_t)(arg_0xf4), (uint32_t)(uintptr_t)(arg_0xf8), (uint32_t)(uintptr_t)(arg_0xfc), (uint32_t)(uintptr_t)(arg_0x100), (uint32_t)(uintptr_t)(arg_0x104), (uint32_t)(uintptr_t)(arg_0x108), (uint32_t)(uintptr_t)(arg_0x10c), (uint32_t)(uintptr_t)(arg_0x110), (uint32_t)(uintptr_t)(arg_0x114), (uint32_t)(uintptr_t)(arg_0x118), (uint32_t)(uintptr_t)(arg_0x11c), (uint32_t)(uintptr_t)(arg_0x120), (uint32_t)(uintptr_t)(arg_0x124), (uint32_t)(uintptr_t)(arg_0x128), (uint32_t)(uintptr_t)(arg_0x12c), (uint32_t)(uintptr_t)(arg_0x130), (uint32_t)(uintptr_t)(arg_0x134), (uint32_t)(uintptr_t)(arg_0x138), (uint32_t)(uintptr_t)(arg_0x13c), (uint32_t)(uintptr_t)(arg_0x140), (uint32_t)(uintptr_t)(arg_0x144), (uint32_t)(uintptr_t)(arg_0x148), (uint32_t)(uintptr_t)(arg_0x14c), (uint32_t)(uintptr_t)(arg_0x150), (uint32_t)(uintptr_t)(arg_0x154), (uint32_t)(uintptr_t)(arg_0x158), (uint32_t)(uintptr_t)(arg_0x15c), (uint32_t)(uintptr_t)(arg_0x160), (uint32_t)(uintptr_t)(arg_0x164), (uint32_t)(uintptr_t)(arg_0x168), (uint32_t)(uintptr_t)(arg_0x16c), (uint32_t)(uintptr_t)(arg_0x170), (uint32_t)(uintptr_t)(arg_0x174), (uint32_t)(uintptr_t)(arg_0x178), (uint32_t)(uintptr_t)(arg_0x17c), (uint32_t)(uintptr_t)(arg_0x180), (uint32_t)(uintptr_t)(arg_0x184), (uint32_t)(uintptr_t)(arg_0x188), (uint32_t)(uintptr_t)(arg_0x18c), (uint32_t)(uintptr_t)(arg_0x190), (uint32_t)(uintptr_t)(arg_0x194), (uint32_t)(uintptr_t)(arg_0x198), (uint32_t)(uintptr_t)(arg_0x19c), (uint32_t)(uintptr_t)(arg_0x1a0), (uint32_t)(uintptr_t)(arg_0x1a4), (uint32_t)(uintptr_t)(arg_0x1a8), (uint32_t)(uintptr_t)(arg_0x1ac), (uint32_t)(uintptr_t)(arg_0x1b0), (uint32_t)(uintptr_t)(arg_0x1b4), (uint32_t)(uintptr_t)(arg_0x1b8), (uint32_t)(uintptr_t)(arg_0x1bc), (uint32_t)(uintptr_t)(arg_0x1c0), (uint32_t)(uintptr_t)(arg_0x1c4), (uint32_t)(uintptr_t)(arg_0x1c8), (uint32_t)(uintptr_t)(arg_0x1cc), (uint32_t)(uintptr_t)(arg_0x1d0), (uint32_t)(uintptr_t)(arg_0x1d4), (uint32_t)(uintptr_t)(arg_0x1d8), (uint32_t)(uintptr_t)(arg_0x1dc), (uint32_t)(uintptr_t)(arg_0x1e0), (uint32_t)(uintptr_t)(arg_0x1e4), (uint32_t)(uintptr_t)(arg_0x1e8), (uint32_t)(uintptr_t)(arg_0x1ec), (uint32_t)(uintptr_t)(arg_0x1f0), (uint32_t)(uintptr_t)(arg_0x1f4), (uint32_t)(uintptr_t)(arg_0x1f8), (uint32_t)(uintptr_t)(arg_0x1fc), (uint32_t)(uintptr_t)(arg_0x200), (uint32_t)(uintptr_t)(arg_0x204), (uint32_t)(uintptr_t)(arg_0x208), (uint32_t)(uintptr_t)(arg_0x20c), (uint32_t)(uintptr_t)(arg_0x210), (uint32_t)(uintptr_t)(arg_0x214), (uint32_t)(uintptr_t)(arg_0x218), (uint32_t)(uintptr_t)(arg_0x21c), (uint32_t)(uintptr_t)(arg_0x220), (uint32_t)(uintptr_t)(arg_0x224), (uint32_t)(uintptr_t)(arg_0x228), (uint32_t)(uintptr_t)(arg_0x22c), (uint32_t)(uintptr_t)(arg_0x230), (uint32_t)(uintptr_t)(arg_0x234), (uint32_t)(uintptr_t)(arg_0x238), (uint32_t)(uintptr_t)(arg_0x23c), (uint32_t)(uintptr_t)(arg_0x240), (uint32_t)(uintptr_t)(arg_0x244), (uint32_t)(uintptr_t)(arg_0x248), (uint32_t)(uintptr_t)(arg_0x24c), (uint32_t)(uintptr_t)(arg_0x250), (uint32_t)(uintptr_t)(arg_0x254), (uint32_t)(uintptr_t)(arg_0x258), (uint32_t)(uintptr_t)(arg_0x25c), (uint32_t)(uintptr_t)(arg_0x260), (uint32_t)(uintptr_t)(arg_0x264), (uint32_t)(uintptr_t)(arg_0x268), (uint32_t)(uintptr_t)(arg_0x26c), (uint32_t)(uintptr_t)(arg_0x270), (uint32_t)(uintptr_t)(arg_0x274), (uint32_t)(uintptr_t)(arg_0x278), (uint32_t)(uintptr_t)(arg_0x27c), (uint32_t)(uintptr_t)(arg_0x280), (uint32_t)(uintptr_t)(arg_0x284), (uint32_t)(uintptr_t)(arg_0x288), (uint32_t)(uintptr_t)(arg_0x28c), (uint32_t)(uintptr_t)(arg_0x290), (uint32_t)(uintptr_t)(arg_0x294), (uint32_t)(uintptr_t)(arg_0x298), (uint32_t)(uintptr_t)(arg_0x29c), (uint32_t)(uintptr_t)(arg_0x2a0), (uint32_t)(uintptr_t)(arg_0x2a4), (uint32_t)(uintptr_t)(arg_0x2a8), (uint32_t)(uintptr_t)(arg_0x2ac), (uint32_t)(uintptr_t)(arg_0x2b0), (uint32_t)(uintptr_t)(arg_0x2b4), (uint32_t)(uintptr_t)(arg_0x2b8), (uint32_t)(uintptr_t)(arg_0x2bc), (uint32_t)(uintptr_t)(arg_0x2c0), (uint32_t)(uintptr_t)(arg_0x2c4), (uint32_t)(uintptr_t)(arg_0x2c8), (uint32_t)(uintptr_t)(arg_0x2cc), (uint32_t)(uintptr_t)(arg_0x2d0), (uint32_t)(uintptr_t)(arg_0x2d4), (uint32_t)(uintptr_t)(arg_0x2d8), (uint32_t)(uintptr_t)(arg_0x2dc), (uint32_t)(uintptr_t)(arg_0x2e0), (uint32_t)(uintptr_t)(arg_0x2e4), (uint32_t)(uintptr_t)(arg_0x2e8), (uint32_t)(uintptr_t)(arg_0x2ec), (uint32_t)(uintptr_t)(arg_0x2f0), (uint32_t)(uintptr_t)(arg_0x2f4), (uint32_t)(uintptr_t)(arg_0x2f8), (uint32_t)(uintptr_t)(arg_0x2fc), (uint32_t)(uintptr_t)(arg_0x300), (uint32_t)(uintptr_t)(arg_0x304), (uint32_t)(uintptr_t)(arg_0x308), (uint32_t)(uintptr_t)(arg_0x30c), (uint32_t)(uintptr_t)(arg_0x310), (uint32_t)(uintptr_t)(arg_0x314), (uint32_t)(uintptr_t)(arg_0x318), (uint32_t)(uintptr_t)(arg_0x31c), (uint32_t)(uintptr_t)(arg_0x320), (uint32_t)(uintptr_t)(arg_0x324), (uint32_t)(uintptr_t)(arg_0x328), (uint32_t)(uintptr_t)(arg_0x32c), (uint32_t)(uintptr_t)(arg_0x330), (uint32_t)(uintptr_t)(arg_0x334), (uint32_t)(uintptr_t)(arg_0x338), (uint32_t)(uintptr_t)(arg_0x33c), (uint32_t)(uintptr_t)(arg_0x340), (uint32_t)(uintptr_t)(arg_0x344), (uint32_t)(uintptr_t)(arg_0x348), (uint32_t)(uintptr_t)(arg_0x34c), (uint32_t)(uintptr_t)(arg_0x350), (uint32_t)(uintptr_t)(arg_0x354), (uint32_t)(uintptr_t)(arg_0x358), (uint32_t)(uintptr_t)(arg_0x35c), (uint32_t)(uintptr_t)(arg_0x360), (uint32_t)(uintptr_t)(arg_0x364), (uint32_t)(uintptr_t)(arg_0x368), (uint32_t)(uintptr_t)(arg_0x36c), (uint32_t)(uintptr_t)(arg_0x370), (uint32_t)(uintptr_t)(arg_0x374), (uint32_t)(uintptr_t)(arg_0x378), (uint32_t)(uintptr_t)(arg_0x37c), (uint32_t)(uintptr_t)(arg_0x380), (uint32_t)(uintptr_t)(arg_0x384), (uint32_t)(uintptr_t)(arg_0x388), (uint32_t)(uintptr_t)(arg_0x38c), (uint32_t)(uintptr_t)(arg_0x390), (uint32_t)(uintptr_t)(arg_0x394), (uint32_t)(uintptr_t)(arg_0x398), (uint32_t)(uintptr_t)(arg_0x39c), (uint32_t)(uintptr_t)(arg_0x3a0), (uint32_t)(uintptr_t)(arg_0x3a4), (uint32_t)(uintptr_t)(arg_0x3a8), (uint32_t)(uintptr_t)(arg_0x3ac), (uint32_t)(uintptr_t)(arg_0x3b0), (uint32_t)(uintptr_t)(arg_0x3b4), (uint32_t)(uintptr_t)(arg_0x3b8), (uint32_t)(uintptr_t)(arg_0x3bc), (uint32_t)(uintptr_t)(arg_0x3c0), (uint32_t)(uintptr_t)(arg_0x3c4), (uint32_t)(uintptr_t)(arg_0x3c8), (uint32_t)(uintptr_t)(arg_0x3cc), (uint32_t)(uintptr_t)(arg_0x3d0), (uint32_t)(uintptr_t)(arg_0x3d4), (uint32_t)(uintptr_t)(arg_0x3d8), (uint32_t)(uintptr_t)(arg_0x3dc), (uint32_t)(uintptr_t)(arg_0x3e0), (uint32_t)(uintptr_t)(arg_0x3e4), (uint32_t)(uintptr_t)(arg_0x3e8), (uint32_t)(uintptr_t)(arg_0x3ec), (uint32_t)(uintptr_t)(arg_0x3f0), (uint32_t)(uintptr_t)(arg_0x3f4), (uint32_t)(uintptr_t)(arg_0x3f8), (uint32_t)(uintptr_t)(arg_0x3fc), (uint32_t)(uintptr_t)(arg_0x400), (uint32_t)(uintptr_t)(arg_0x404), (uint32_t)(uintptr_t)(arg_0x408), (uint32_t)(uintptr_t)(arg_0x40c), (uint32_t)(uintptr_t)(arg_0x410), (uint32_t)(uintptr_t)(arg_0x414), (uint32_t)(uintptr_t)(arg_0x418), (uint32_t)(uintptr_t)(arg_0x41c), (uint32_t)(uintptr_t)(arg_0x420), (uint32_t)(uintptr_t)(arg_0x424), (uint32_t)(uintptr_t)(arg_0x428), (uint32_t)(uintptr_t)(arg_0x42c), (uint32_t)(uintptr_t)(arg_0x430), (uint32_t)(uintptr_t)(arg_0x434), (uint32_t)(uintptr_t)(arg_0x438), (uint32_t)(uintptr_t)(arg_0x43c), (uint32_t)(uintptr_t)(arg_0x440), (uint32_t)(uintptr_t)(arg_0x444), (uint32_t)(uintptr_t)(arg_0x448), (uint32_t)(uintptr_t)(arg_0x44c), (uint32_t)(uintptr_t)(arg_0x450), (uint32_t)(uintptr_t)(arg_0x454), (uint32_t)(uintptr_t)(arg_0x458), (uint32_t)(uintptr_t)(arg_0x45c), (uint32_t)(uintptr_t)(arg_0x460), (uint32_t)(uintptr_t)(arg_0x464), (uint32_t)(uintptr_t)(arg_0x468), (uint32_t)(uintptr_t)(arg_0x46c), (uint32_t)(uintptr_t)(arg_0x470), (uint32_t)(uintptr_t)(arg_0x474), (uint32_t)(uintptr_t)(arg_0x478), (uint32_t)(uintptr_t)(arg_0x47c), (uint32_t)(uintptr_t)(arg_0x480), (uint32_t)(uintptr_t)(arg_0x484), (uint32_t)(uintptr_t)(arg_0x488), (uint32_t)(uintptr_t)(arg_0x48c), (uint32_t)(uintptr_t)(arg_0x490), (uint32_t)(uintptr_t)(arg_0x494), (uint32_t)(uintptr_t)(arg_0x498), (uint32_t)(uintptr_t)(arg_0x49c), (uint32_t)(uintptr_t)(arg_0x4a0), (uint32_t)(uintptr_t)(arg_0x4a4), (uint32_t)(uintptr_t)(arg_0x4a8), (uint32_t)(uintptr_t)(arg_0x4ac), (uint32_t)(uintptr_t)(arg_0x4b0), (uint32_t)(uintptr_t)(arg_0x4b4), (uint32_t)(uintptr_t)(arg_0x4b8), (uint32_t)(uintptr_t)(arg_0x4bc), (uint32_t)(uintptr_t)(arg_0x4c0), (uint32_t)(uintptr_t)(arg_0x4c4), (uint32_t)(uintptr_t)(arg_0x4c8), (uint32_t)(uintptr_t)(arg_0x4cc), (uint32_t)(uintptr_t)(arg_0x4d0), (uint32_t)(uintptr_t)(arg_0x4d4), (uint32_t)(uintptr_t)(arg_0x4d8), (uint32_t)(uintptr_t)(arg_0x4dc), (uint32_t)(uintptr_t)(arg_0x4e0), (uint32_t)(uintptr_t)(arg_0x4e4), (uint32_t)(uintptr_t)(arg_0x4e8), (uint32_t)(uintptr_t)(arg_0x4ec), (uint32_t)(uintptr_t)(arg_0x4f0), (uint32_t)(uintptr_t)(arg_0x4f4), (uint32_t)(uintptr_t)(arg_0x4f8), (uint32_t)(uintptr_t)(arg_0x4fc), (uint32_t)(uintptr_t)(arg_0x500), (uint32_t)(uintptr_t)(arg_0x504), (uint32_t)(uintptr_t)(arg_0x508), (uint32_t)(uintptr_t)(arg_0x50c), (uint32_t)(uintptr_t)(arg_0x510), (uint32_t)(uintptr_t)(arg_0x514), (uint32_t)(uintptr_t)(arg_0x518), (uint32_t)(uintptr_t)(arg_0x51c), (uint32_t)(uintptr_t)(arg_0x520), (uint32_t)(uintptr_t)(arg_0x524), (uint32_t)(uintptr_t)(arg_0x528), (uint32_t)(uintptr_t)(arg_0x52c), (uint32_t)(uintptr_t)(arg_0x530), (uint32_t)(uintptr_t)(arg_0x534), (uint32_t)(uintptr_t)(arg_0x538), (uint32_t)(uintptr_t)(arg_0x53c), (uint32_t)(uintptr_t)(arg_0x540), (uint32_t)(uintptr_t)(arg_0x544), (uint32_t)(uintptr_t)(arg_0x548), (uint32_t)(uintptr_t)(arg_0x54c), (uint32_t)(uintptr_t)(arg_0x550), (uint32_t)(uintptr_t)(arg_0x554), (uint32_t)(uintptr_t)(arg_0x558), (uint32_t)(uintptr_t)(arg_0x55c), (uint32_t)(uintptr_t)(arg_0x560), (uint32_t)(uintptr_t)(arg_0x564), (uint32_t)(uintptr_t)(arg_0x568), (uint32_t)(uintptr_t)(arg_0x56c), (uint32_t)(uintptr_t)(arg_0x570), (uint32_t)(uintptr_t)(arg_0x574), (uint32_t)(uintptr_t)(arg_0x578), (uint32_t)(uintptr_t)(arg_0x57c), (uint32_t)(uintptr_t)(arg_0x580), (uint32_t)(uintptr_t)(arg_0x584), (uint32_t)(uintptr_t)(arg_0x588), (uint32_t)(uintptr_t)(arg_0x58c), (uint32_t)(uintptr_t)(arg_0x590), (uint32_t)(uintptr_t)(arg_0x594), (uint32_t)(uintptr_t)(arg_0x598), (uint32_t)(uintptr_t)(arg_0x59c), (uint32_t)(uintptr_t)(arg_0x5a0), (uint32_t)(uintptr_t)(arg_0x5a4), (uint32_t)(uintptr_t)(arg_0x5a8), (uint32_t)(uintptr_t)(arg_0x5ac), (uint32_t)(uintptr_t)(arg_0x5b0), (uint32_t)(uintptr_t)(arg_0x5b4), (uint32_t)(uintptr_t)(arg_0x5b8), (uint32_t)(uintptr_t)(arg_0x5bc), (uint32_t)(uintptr_t)(arg_0x5c0), (uint32_t)(uintptr_t)(arg_0x5c4), (uint32_t)(uintptr_t)(arg_0x5c8), (uint32_t)(uintptr_t)(arg_0x5cc), (uint32_t)(uintptr_t)(arg_0x5d0), (uint32_t)(uintptr_t)(arg_0x5d4), (uint32_t)(uintptr_t)(arg_0x5d8), (uint32_t)(uintptr_t)(arg_0x5dc), (uint32_t)(uintptr_t)(arg_0x5e0), (uint32_t)(uintptr_t)(arg_0x5e4), (uint32_t)(uintptr_t)(arg_0x5e8), (uint32_t)(uintptr_t)(arg_0x5ec), (uint32_t)(uintptr_t)(arg_0x5f0), (uint32_t)(uintptr_t)(arg_0x5f4), (uint32_t)(uintptr_t)(arg_0x5f8), (uint32_t)(uintptr_t)(arg_0x5fc), (uint32_t)(uintptr_t)(arg_0x600), (uint32_t)(uintptr_t)(arg_0x604), (uint32_t)(uintptr_t)(arg_0x608), (uint32_t)(uintptr_t)(arg_0x60c), (uint32_t)(uintptr_t)(arg_0x610), (uint32_t)(uintptr_t)(arg_0x614), (uint32_t)(uintptr_t)(arg_0x618), (uint32_t)(uintptr_t)(arg_0x61c), (uint32_t)(uintptr_t)(arg_0x620), (uint32_t)(uintptr_t)(arg_0x624), (uint32_t)(uintptr_t)(arg_0x628), (uint32_t)(uintptr_t)(arg_0x62c), (uint32_t)(uintptr_t)(arg_0x630), (uint32_t)(uintptr_t)(arg_0x634), (uint32_t)(uintptr_t)(arg_0x638), (uint32_t)(uintptr_t)(arg_0x63c), (uint32_t)(uintptr_t)(arg_0x640), (uint32_t)(uintptr_t)(arg_0x644), (uint32_t)(uintptr_t)(arg_0x648), (uint32_t)(uintptr_t)(arg_0x64c), (uint32_t)(uintptr_t)(arg_0x650), (uint32_t)(uintptr_t)(arg_0x654), (uint32_t)(uintptr_t)(arg_0x658), (uint32_t)(uintptr_t)(arg_0x65c), (uint32_t)(uintptr_t)(arg_0x660), (uint32_t)(uintptr_t)(arg_0x664), (uint32_t)(uintptr_t)(arg_0x668), (uint32_t)(uintptr_t)(arg_0x66c), (uint32_t)(uintptr_t)(arg_0x670), (uint32_t)(uintptr_t)(arg_0x674), (uint32_t)(uintptr_t)(arg_0x678), (uint32_t)(uintptr_t)(arg_0x67c), (uint32_t)(uintptr_t)(arg_0x680), (uint32_t)(uintptr_t)(arg_0x684), (uint32_t)(uintptr_t)(arg_0x688), (uint32_t)(uintptr_t)(arg_0x68c), (uint32_t)(uintptr_t)(arg_0x690), (uint32_t)(uintptr_t)(arg_0x694), (uint32_t)(uintptr_t)(arg_0x698), (uint32_t)(uintptr_t)(arg_0x69c), (uint32_t)(uintptr_t)(arg_0x6a0), (uint32_t)(uintptr_t)(arg_0x6a4), (uint32_t)(uintptr_t)(arg_0x6a8), (uint32_t)(uintptr_t)(arg_0x6ac), (uint32_t)(uintptr_t)(arg_0x6b0), (uint32_t)(uintptr_t)(arg_0x6b4), (uint32_t)(uintptr_t)(arg_0x6b8), (uint32_t)(uintptr_t)(arg_0x6bc), (uint32_t)(uintptr_t)(arg_0x6c0), (uint32_t)(uintptr_t)(arg_0x6c4), (uint32_t)(uintptr_t)(arg_0x6c8), (uint32_t)(uintptr_t)(arg_0x6cc), (uint32_t)(uintptr_t)(arg_0x6d0), (uint32_t)(uintptr_t)(arg_0x6d4), (uint32_t)(uintptr_t)(arg_0x6d8), (uint32_t)(uintptr_t)(arg_0x6dc), (uint32_t)(uintptr_t)(arg_0x6e0), (uint32_t)(uintptr_t)(arg_0x6e4), (uint32_t)(uintptr_t)(arg_0x6e8), (uint32_t)(uintptr_t)(arg_0x6ec), (uint32_t)(uintptr_t)(arg_0x6f0), (uint32_t)(uintptr_t)(arg_0x6f4), (uint32_t)(uintptr_t)(arg_0x6f8), (uint32_t)(uintptr_t)(arg_0x6fc), (uint32_t)(uintptr_t)(arg_0x700), (uint32_t)(uintptr_t)(arg_0x704), (uint32_t)(uintptr_t)(arg_0x708), (uint32_t)(uintptr_t)(arg_0x70c), (uint32_t)(uintptr_t)(arg_0x710), (uint32_t)(uintptr_t)(arg_0x714), (uint32_t)(uintptr_t)(arg_0x718), (uint32_t)(uintptr_t)(arg_0x71c), (uint32_t)(uintptr_t)(arg_0x720), (uint32_t)(uintptr_t)(arg_0x724), (uint32_t)(uintptr_t)(arg_0x728), (uint32_t)(uintptr_t)(arg_0x72c), (uint32_t)(uintptr_t)(arg_0x730), (uint32_t)(uintptr_t)(arg_0x734), (uint32_t)(uintptr_t)(arg_0x738), (uint32_t)(uintptr_t)(arg_0x73c), (uint32_t)(uintptr_t)(arg_0x740), (uint32_t)(uintptr_t)(arg_0x744), (uint32_t)(uintptr_t)(arg_0x748), (uint32_t)(uintptr_t)(arg_0x74c), (uint32_t)(uintptr_t)(arg_0x750), (uint32_t)(uintptr_t)(arg_0x754), (uint32_t)(uintptr_t)(arg_0x758), (uint32_t)(uintptr_t)(arg_0x75c), (uint32_t)(uintptr_t)(arg_0x760), (uint32_t)(uintptr_t)(arg_0x764), (uint32_t)(uintptr_t)(arg_0x768), (uint32_t)(uintptr_t)(arg_0x76c), (uint32_t)(uintptr_t)(arg_0x770), (uint32_t)(uintptr_t)(arg_0x774), (uint32_t)(uintptr_t)(arg_0x778), (uint32_t)(uintptr_t)(arg_0x77c), (uint32_t)(uintptr_t)(arg_0x780), (uint32_t)(uintptr_t)(arg_0x784), (uint32_t)(uintptr_t)(arg_0x788), (uint32_t)(uintptr_t)(arg_0x78c), (uint32_t)(uintptr_t)(arg_0x790), (uint32_t)(uintptr_t)(arg_0x794), (uint32_t)(uintptr_t)(arg_0x798), (uint32_t)(uintptr_t)(arg_0x79c), (uint32_t)(uintptr_t)(arg_0x7a0), (uint32_t)(uintptr_t)(arg_0x7a4), (uint32_t)(uintptr_t)(arg_0x7a8), (uint32_t)(uintptr_t)(arg_0x7ac), (uint32_t)(uintptr_t)(arg_0x7b0), (uint32_t)(uintptr_t)(arg_0x7b4), (uint32_t)(uintptr_t)(arg_0x7b8), (uint32_t)(uintptr_t)(arg_0x7bc), (uint32_t)(uintptr_t)(arg_0x7c0), (uint32_t)(uintptr_t)(arg_0x7c4), (uint32_t)(uintptr_t)(arg_0x7c8), (uint32_t)(uintptr_t)(arg_0x7cc), (uint32_t)(uintptr_t)(arg_0x7d0), (uint32_t)(uintptr_t)(arg_0x7d4), (uint32_t)(uintptr_t)(arg_0x7d8), (uint32_t)(uintptr_t)(arg_0x7dc), (uint32_t)(uintptr_t)(arg_0x7e0), (uint32_t)(uintptr_t)(arg_0x7e4), (uint32_t)(uintptr_t)(arg_0x7e8), (uint32_t)(uintptr_t)(arg_0x7ec), (uint32_t)(uintptr_t)(arg_0x7f0), (uint32_t)(uintptr_t)(arg_0x7f4), (uint32_t)(uintptr_t)(arg_0x7f8), (uint32_t)(uintptr_t)(arg_0x7fc), (uint32_t)(uintptr_t)(arg_0x800), (uint32_t)(uintptr_t)(arg_0x804), (uint32_t)(uintptr_t)(arg_0x808), (uint32_t)(uintptr_t)(arg_0x80c), (uint32_t)(uintptr_t)(arg_0x810), (uint32_t)(uintptr_t)(arg_0x814), (uint32_t)(uintptr_t)(arg_0x818), (uint32_t)(uintptr_t)(arg_0x81c), (uint32_t)(uintptr_t)(arg_0x820), (uint32_t)(uintptr_t)(arg_0x824), (uint32_t)(uintptr_t)(arg_0x828), (uint32_t)(uintptr_t)(arg_0x82c));
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
E_102ccb17:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_m21c = xi_ld32(pnx_sp0 + (-556));
            al_m220 = xi_ld32(pnx_sp0 + (-560));
            al_m210 = xi_ld32(pnx_sp0 + (-544));
            al_m218 = xi_ld32(pnx_sp0 + (-552));
            al_m214 = xi_ld32(pnx_sp0 + (-548));
            al_m20c = xi_ld32(pnx_sp0 + (-540));
        }
E_102ccb3d:
        xi_st32(pnx_sp0 + (-564), (uint32_t)(al_m210));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-572), (uint32_t)(arg3));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-2096), xi_ld32(pnx_sp0 + (-544)));
        t22 = (atrac3_enc_write_sound_unit(0u, arg3, edi, al_m210, edi, edx, in_esi, in_ebp, in_ebx, edi, edi, al_m210, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        eax = t22;
E_102ccb49:
        t23 = xi_ld32(XI_PTR(unsigned char *, arg3) + (2912)) + xi_ld32(pnx_sp0 + (-544));
        xi_st32(pnx_sp0 + (-544), (uint32_t)(t23));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2916)) < 0)
        {
            al_m210 = t23;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, arg3) + (2912));
            al_m210 = t23;
E_102ccb66:
            if (xi_ld32(pnx_sp0 + (-552)) != 0u)
            {
E_102ccb96:
                t26 = al_m210 + xi_ld32(XI_PTR(unsigned char *, arg3) + (2904)) - edi;
                if (t26 >= edi * 2u + xi_ld32(XI_PTR(unsigned char *, arg3) + (2904))) goto L_102ccbbc;
                eax = edi * 2u + xi_ld32(XI_PTR(unsigned char *, arg3) + (2904));
                ecx = t26;
                edx = al_m210;
                edi = t26;
L_102ccbad: ;
E_102ccbad:
                t27 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                t28 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t28));
                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t27));
                if (edi + 1u < eax - 1u)
                {
                    eax = eax - 1u;
                    ecx = (ecx & 0xffffff00u) | t27;
                    edx = (edx & 0xffffff00u) | t28;
                    edi = edi + 1u;
                    goto L_102ccbad;
                }
            }
            else
            {
E_102ccb6e:
                t24 = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)(eax + 7u) >> 0x1fu) & 7u) + 7u) >> 3u);
                xi_st32(pnx_sp0 + (-544), (uint32_t)(t24));
                t25 = edi * 0x10u - (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)(eax + 7u) >> 0x1fu) & 7u) + 7u) >> 3u) * 8u - 0x1bu;
                xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-540))) + (23248), (uint32_t)(t25));
                al_m210 = t24;
            }
        }
L_102ccbbc: ;
E_102ccbbc:
        t29 = xi_ld32(pnx_sp0 + (-552)) + 1u;
        t30 = xi_ld32(pnx_sp0 + (-552));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t29));
        if ((int32_t)(t30 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (2908)))
        {
            al_m218 = t29;
            goto L_102ccae6;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m21c = xi_ld32(pnx_sp0 + (-556));
        al_m220 = xi_ld32(pnx_sp0 + (-560));
    }
E_102ccbd3:
    *out_esi = al_m21c;
    *out_edi = al_m220;
    *out_ebp = loc_4;
    return 0u;
L_102ccae6: ;
E_102ccae6:
    eax = al_m218;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m21c = xi_ld32(pnx_sp0 + (-556));
    al_m220 = xi_ld32(pnx_sp0 + (-560));
    al_m214 = xi_ld32(pnx_sp0 + (-548));
    goto L_102ccaea;
    return eax;
}
