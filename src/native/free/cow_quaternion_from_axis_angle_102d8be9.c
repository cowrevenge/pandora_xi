/* native typed C, adopted from the vendor model half of vendor/cow_ffxi_disassembly/src/lifted/cow_102d8be9.c by tools/nativeize.py.
   The model names no Guest*, no guest accessor and no frame, and it compiles against our own
   types/classes.h and xi_native.h alone - so it is shipped as written rather than re-derived,
   and the marshalling stays in the shim, where the guest calls belong. */
#include "cow_quaternion_from_axis_angle_102d8be9.h"

/* f_102d8be9 - build a quaternion from an axis and an angle.

   Asks the function table for the axis that belongs to a parameter, halves the angle the caller
   passed, and writes the four floats of a quaternion into the object its first argument names: the
   three axis components scaled by the sine of the half angle, and the cosine of that half on its own
   at +0x0c. It reads no global and writes nothing outside that object and its own frame.

   Evidence
   - the four fields are a quaternion ........ 0x102d8c2d/0x102d8c35/0x102d8c3e store through ecx (the
                                               object loaded from [ebp+8] at 0x102d8bfe) at +0x00,
                                               +0x04, +0x08, and 0x102d8c21 stores the cosine at +0x0c
                                               (the address of which the entry prepared at
                                               0x102d8c07-0x102d8c0a). Three components times a sine,
                                               plus a lone cosine, is exactly the axis-angle form and
                                               nothing else that was read says otherwise
   - the angle is halved by a constant ........ 0x102d8bfb loads the caller's third word and 0x102d8c01
                                               multiplies by the dword at COW_ADDR_FLOAT_HALF, which
                                               the image holds as 0x3f000000 = 0.5f
                                               (tools/cow/peek_bytes.py 0x10329a08)
   - the halving ROUNDS before the sincos ..... 0x102d8c10 `fstp dword ptr [ebp+8]` stores the product
                                               as a float and 0x102d8c1c `fld dword ptr [ebp+8]` reads
                                               it back before 0x102d8c1f `fsincos`. So sin/cos are taken
                                               of the float-rounded half, not of the double the fmul
                                               produced - the second rounding, at 0x102d8c21/0x102d8c23,
                                               is what makes the sine the multiplier and not the double
   - the sine replaces the caller's parameter .. the `fstp [eax]` at 0x102d8c23 writes through the
                                               address the entry built at 0x102d8c0d (`lea eax,[ebp+0xc]`),
                                               i.e. over the parameter word itself, and the three
                                               `fmul dword ptr [ebp+0xc]` at 0x102d8c28/0x102d8c32/0x102d8c3b
                                               then read THAT. A conversion that kept the original
                                               parameter value in a register would scale by t instead of
                                               by sin(t/2) - caught by mutation M2
   - the axis comes from the table, not from here 0x102d8bf6 calls COW_ADDR_VECTOR3_TABLE_THUNK, one
                                               instruction `jmp dword ptr [COW_ADDR_VECTOR3_TABLE_SLOT]`,
                                               slot 7 of the 0x39-dword function table at
                                               COW_ADDR_QUAT_FUNCTION_TABLE (tools/cow/peek_bytes.py).
                                               The entry then reads the three floats back from the
                                               buffer it handed it at 0x102d8c25/0x102d8c2f/0x102d8c38
                                               (ebp-0x14, -0x10, -0xc), so the routine's contract is
                                               read off this caller alone: fill three floats from one
                                               parameter. Its slot holds the trampoline 0x102d64a4
                                               (`push 1 / call 0x102e7670 / jmp [slot]`), whose refresh
                                               chain is unconverted - so the seed pins the slot to a
                                               returning row and the axis vector outright, rather than
                                               let both sides disappear into it and call that agreement
   - the frame traffic is the entry's own ...... push ebp (0x102d8be9), sub esp,0x14 (0x102d8bec), the
                                               two argument pushes (0x102d8bef/0x102d8bf5) into that
                                               local area, the two scratch words stored at ebp-4 and
                                               ebp-8 (0x102d8c0a/0x102d8c13) and read back as the store
                                               targets (0x102d8c16/0x102d8c19), and `leave` (0x102d8c41)
   - eax and edx are outputs, not scratch ...... nothing writes eax after the `mov eax,ecx` at
                                               0x102d8c2b, so the entry returns the object pointer in
                                               eax; edx holds the +0x0c address from 0x102d8c19. Both
                                               are compared by cowdiff, so both are set here rather
                                               than left to the bridge
   - stdcall, three arguments ................ 0x102d8c42 `ret 0xc`: the callee cleans, so rt_return's
                                               pop count is 0xc bytes (and the three argument words above the
                                               return address are gone, which is what makes the entry's
                                               own pushes below ebp harmless)
   - one caller, through the table ............ 0x103cc56c stores this entry's address (tools/cow/owner_index.py
                                               0x102d8be9): it is a slot of the same function family as
                                               the 0x102d920a split that is parked waiting for this
                                               table's refresh routine

   Proof: tools/cow/cowdiff.py 0x102d8be9 - PASS on eax, edx, callee-saved, esp, st0/top, memory writes
   (address, size, value, order - which is what pins the two scratch stores, the half-angle store into
   the parameter slot, and the four float stores) and calls out. cow/seeds/102d8be9.json pins the table
   slot, the axis vector and the angle, because unpinned the entry faults on a fuzzed object pointer
   before it stores anything and both sides would agree by agreeing on nothing.

   Name: cow_quaternion_from_axis_angle (guess) - from the four stores and the half-angle sincos. That
   the object is a quaternion the engine rotates with is supported by the shape; who asks for it is the
   table slot at 0x103cc56c, and what it drives is not established.
*/

/* What the reading decided, handed to the adapter, which owns the frame, the FPU and the stores. Not a
   guest layout: it never appears in guest memory - the quaternion it describes is written field by
   field by the adapter, from the original's own addresses. */
void cow_quaternion_from_axis_angle(float half, const float axis[3], PnxQuaternionAxisAngle* out, uint32_t pnx_sp0_src)
{
    const double h = (double)half;
    out->w = (float)cos(h);                      /* 0x102d8c21: the cosine, at +0x0c by itself */
    out->s = (float)sin(h);                      /* 0x102d8c23: stored over the parameter, and the
                                                    rounding to float is part of the behaviour - the
                                                    scales below use the rounded value, as the entry
                                                    does when it reads the word back */
    out->x = (float)((double)axis[0] * (double)out->s); /* 0x102d8c25-0x102d8c2d */
    out->y = (float)((double)axis[1] * (double)out->s); /* 0x102d8c2f-0x102d8c35 */
    out->z = (float)((double)axis[2] * (double)out->s); /* 0x102d8c38-0x102d8c3e */
}
