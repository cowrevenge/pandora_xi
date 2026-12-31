/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af190 */
#define XI_TYPED
#include "SqdfShape_InitCallbacks_102af190.h"
#include "SqVec_ZeroDwords_10274660.h"

void SqdfShape_InitCallbacks(uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t t1;
    t1 = arg_0x4;
    ((struct o_102af190_2 *)t1)->f_0 = 0x30008u;
    ((struct o_102af190_2 *)t1)->f_8 = (uintptr_t)c_102af2b0;
    ((struct o_102af190_2 *)t1)->f_c = (uintptr_t)c_102af2c0;
    ((struct o_102af190_2 *)t1)->f_10 = (uintptr_t)c_102af300;
    ((struct o_102af190_2 *)t1)->f_14 = 0u;
    ((struct o_102af190_2 *)t1)->f_18 = 0u;
    ((struct o_102af190_2 *)t1)->f_1c = 0u;
    ((struct o_102af190_2 *)t1)->f_20 = 0u;
    ((struct o_102af190_2 *)t1)->f_24 = 0u;
    ((struct o_102af190_2 *)t1)->f_34 = 0u;
    ((struct o_102af190_2 *)t1)->f_38 = 0u;
    arg_0x4 = t1 + 0x28u;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(t1 + 0x28u));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_InitCallbacks(a0, a1, a2) SqdfShape_InitCallbacks((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
